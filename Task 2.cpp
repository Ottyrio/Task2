#include <iostream>
using namespace std;

// ===== PROCEDURAL ORIENTED PROGRAMMING (POP) APPROACH =====
// Functions are separate, data is passed as parameters

double pop_add(double a, double b) {
    return a + b;
}

double pop_subtract(double a, double b) {
    return a - b;
}

double pop_multiply(double a, double b) {
    return a * b;
}

double pop_divide(double a, double b) {
    if (b == 0) {
        cout << "Error: Division by zero!" << endl;
        return 0;
    }
    return a / b;
}

void pop_calculator() {
    double num1, num2, result;
    char operation;
    
    cout << "\n===== POP CALCULATOR =====" << endl;
    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter operation (+, -, *, /): ";
    cin >> operation;
    cout << "Enter second number: ";
    cin >> num2;
    
    switch(operation) {
        case '+':
            result = pop_add(num1, num2);
            cout << num1 << " + " << num2 << " = " << result << endl;
            break;
        case '-':
            result = pop_subtract(num1, num2);
            cout << num1 << " - " << num2 << " = " << result << endl;
            break;
        case '*':
            result = pop_multiply(num1, num2);
            cout << num1 << " * " << num2 << " = " << result << endl;
            break;
        case '/':
            result = pop_divide(num1, num2);
            if (num2 != 0)
                cout << num1 << " / " << num2 << " = " << result << endl;
            break;
        default:
            cout << "Invalid operation!" << endl;
    }
}

// ===== OBJECT ORIENTED PROGRAMMING (OOP) APPROACH =====
// Data and functions are bundled together in a class

class Calculator {
private:
    double num1;
    double num2;
    char operation;
    
public:
    // Constructor
    Calculator() {
        num1 = 0;
        num2 = 0;
        operation = '+';
    }
    
    // Method to input data
    void inputData() {
        cout << "\n===== OOP CALCULATOR =====" << endl;
        cout << "Enter first number: ";
        cin >> num1;
        cout << "Enter operation (+, -, *, /): ";
        cin >> operation;
        cout << "Enter second number: ";
        cin >> num2;
    }
    
    // Method to perform calculation
    double calculate() {
        double result = 0;
        
        switch(operation) {
            case '+':
                result = add();
                break;
            case '-':
                result = subtract();
                break;
            case '*':
                result = multiply();
                break;
            case '/':
                result = divide();
                break;
            default:
                cout << "Invalid operation!" << endl;
                return 0;
        }
        return result;
    }
    
    // Method to display result
    void displayResult() {
        double result = calculate();
        if (operation == '/' && num2 == 0) {
            return; // Error already displayed in divide()
        }
        cout << num1 << " " << operation << " " << num2 << " = " << result << endl;
    }
    
private:
    // Private calculation methods
    double add() {
        return num1 + num2;
    }
    
    double subtract() {
        return num1 - num2;
    }
    
    double multiply() {
        return num1 * num2;
    }
    
    double divide() {
        if (num2 == 0) {
            cout << "Error: Division by zero!" << endl;
            return 0;
        }
        return num1 / num2;
    }
};

int main() {
    int choice;
    
    cout << "Calculator Comparison: POP vs OOP\n" << endl;
    cout << "Choose implementation:" << endl;
    cout << "1. Procedural Oriented Programming (POP)" << endl;
    cout << "2. Object Oriented Programming (OOP)" << endl;
    cout << "3. Both" << endl;
    cout << "Enter your choice: ";
    cin >> choice;
    
    switch(choice) {
        case 1:
            pop_calculator();
            break;
        case 2: {
            Calculator calc;
            calc.inputData();
            calc.displayResult();
            break;
        }
        case 3:
            pop_calculator();
            {
                Calculator calc;
                calc.inputData();
                calc.displayResult();
            }
            break;
        default:
            cout << "Invalid choice!" << endl;
    }
    
    cout << "\n===== KEY DIFFERENCES =====" << endl;
    cout << "POP Approach:" << endl;
    cout << "- Functions and data are separate" << endl;
    cout << "- Data is passed as parameters to functions" << endl;
    cout << "- Less secure (no data hiding)" << endl;
    cout << "- Follows top-down approach" << endl;
    
    cout << "\nOOP Approach:" << endl;
    cout << "- Data and functions are bundled in classes" << endl;
    cout << "- Objects hold both data and methods" << endl;
    cout << "- More secure (encapsulation, data hiding)" << endl;
    cout << "- Follows bottom-up approach" << endl;
    cout << "- Supports reusability through inheritance" << endl;
    
    return 0;
}

int main() {
    int choice;
    
    cout << "Calculator Comparison: POP vs OOP\n" << endl;
    cout << "Choose implementation:" << endl;
    cout << "1. Procedural Oriented Programming (POP)" << endl;
    cout << "2. Object Oriented Programming (OOP)" << endl;
    cout << "3. Both" << endl;
    cout << "Enter your choice: ";
    cin >> choice;
    
    switch(choice) {
        case 1:
            pop_calculator();
            break;
        case 2: {
            Calculator calc;
            calc.inputData();
            calc.displayResult();
            break;
        }
        case 3:
            pop_calculator();
            {
                Calculator calc;
                calc.inputData();
                calc.displayResult();
            }
            break;
        default:
            cout << "Invalid choice!" << endl;
    }
    
    cout << "\n===== KEY DIFFERENCES =====" << endl;
    cout << "POP Approach:" << endl;
    cout << "- Functions and data are separate" << endl;
    cout << "- Data is passed as parameters to functions" << endl;
    cout << "- Less secure (no data hiding)" << endl;
    cout << "- Follows top-down approach" << endl;
    
    cout << "\nOOP Approach:" << endl;
    cout << "- Data and functions are bundled in classes" << endl;
    cout << "- Objects hold both data and methods" << endl;
    cout << "- More secure (encapsulation, data hiding)" << endl;
    cout << "- Follows bottom-up approach" << endl;
    cout << "- Supports reusability through inheritance" << endl;
    
    return 0;
}