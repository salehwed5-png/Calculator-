#include <iostream>
#include <string>
#include <cmath>
#include <sstream>
using namespace std;

void Welcome();

class Calculator {
	
private:
    double result;
    string history;

public:
	
    // Default constructor
    Calculator() {
        result = 0.0;
        history = "";
    }
    
    // Destructor
    ~Calculator() {
        cout << "Calculator destroyed." << endl;
    }
    
    // Value returning functions
    double getResult() {
        return result;
    }

    bool isPositive(double num) {
        return num >= 0;
    }

    int getIntResult() {
        return static_cast<int>(result);
    }

    float getFloatResult() {
        return static_cast<float>(result);
    }
    
    // Void functions with value parameters
    void calculate(double x, double y, char operation) {
    	
    	
    	
        switch (operation) {
        	
            case '+':
                add(x, y);
                break;
                
            case '-':
                subtract(x, y);
                break;
            
			case '*':
                multiply(x, y);
                break;
            
			case '/':
                divide(x, y);
                break;
            
			case '^':
                power(x, y);
                break;
            
			case 's':
                square(x);
                break;
            
			case 'r':
                sqrt(x);
                break;
            
			default:
                cout << "Invalid operation." << endl;
                break;
        }
    }

    // Void functions with reference parameters
    
	void add(double& x, double y) {
        result = x + y;
        updateHistory("+", x, y);
    }

    void subtract(double& x, double y) {
        result = x - y;
        updateHistory("-", x, y);
    }

    void multiply(double& x, double y) {
        result = x * y;
        updateHistory("*", x, y);
    }

    void divide(double& x, double y) {
        if (y != 0) {
            result = x / y;
            updateHistory("/", x, y);
        } else {
            cout << "Error: Division by zero." << endl;
        }
    }

    // Pointers
    void square(double x) {
        result = x * x;
        updateHistory("^2", x, 0);
    }

    double sqrt(double x) {
        result = sqrt(x);
        updateHistory("v", x, 0);
        return result;
    }

    void power(double x, double y) {
        result = pow(x, y);
        updateHistory("^", x, y);
    }

    // Static variable
    static int getCalculatorCount() {
        static int count = 0;
        count++;
        return count;
    }

    // Function overloading
    void add(int x, int y) {
        result = static_cast<double>(x + y);
        updateHistory("+", static_cast<double>(x), static_cast<double>(y));
    }

    void subtract(int x, int y) {
        result = static_cast<double>(x - y);
        updateHistory("-", static_cast<double>(x), static_cast<double>(y));
    }

    // String operations
     string numberToString(double number) const {
        ostringstream oss;
        oss << number;
        return oss.str();
    }
    
 	void updateHistory(const string& operation, double x, double y) {
        history += numberToString(x) + " " + operation + " " + numberToString(y) + " = " + numberToString(result) + "\n";
    }

    string getHistory() {
        return history;
    }
};

int main() {
    Calculator calc;
    double num1, num2;
    char operation;

    Welcome();
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the operation (+, -, *, /, ^, s, r): ";
    cin >> operation;
    if (operation == '^' || operation == 'r' || operation == '+' || operation == '-'|| operation == '*') {
        cout << "Enter the second number: ";
        cin >> num2;
    }

    calc.calculate(num1, num2, operation);
    cout << "Result: " << calc.getResult() << endl;

    cout << "Calculator count: " << Calculator::getCalculatorCount() << endl;
    cout << "Calculation history:\n" << calc.getHistory() << endl;

    return 0;
}

void Welcome() {
    string welcome = "Welcome to our calculator <3";
    cout << welcome << endl << endl;
}