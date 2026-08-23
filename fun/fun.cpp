#include <iostream>
using namespace std;

// Function prototypes
double calculateSum(double num1, double num2);
double calculateDifference(double num1, double num2);
double calculateProduct(double num1, double num2);
double calculateQuotient(double num1, double num2);

int main()
{
    double num1, num2;
    double result;
    char operand;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    cout << "Enter an operator (+, -, *, /): ";
    cin >> operand;

    switch (operand)
    {
    case '+':
        result = calculateSum(num1, num2);
        cout << "Result: " << result << endl;
        break;

    case '-':
        result = calculateDifference(num1, num2);
        cout << "Result: " << result << endl;
        break;

    case '*':
        result = calculateProduct(num1, num2);
        cout << "Result: " << result << endl;
        break;

    case '/':
        if (num2 != 0)
        {
            result = calculateQuotient(num1, num2);
            cout << "Result: " << result << endl;
        }
        else
        {
            cout << "Cannot divide by zero." << endl;
        }
        break;

    default:
        cout << "Invalid math operator." << endl;
    }

    return 0;
}

double calculateSum(double num1, double num2)
{
    return num1 + num2;
}

double calculateDifference(double num1, double num2)
{
    return num1 - num2;
}

double calculateProduct(double num1, double num2)
{
    return num1 * num2;
}

double calculateQuotient(double num1, double num2)
{
    return num1 / num2;
}