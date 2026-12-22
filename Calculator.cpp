#include <iostream>
using namespace std;

int main()
{
    double num1, num2;
    char operation;

    cout << "1st number: ";
    cin >> num1;

    cout << "2nd number: ";
    cin >> num2;

    cout << "Enter operation (+, -, *, /): ";
    cin >> operation;

    if (operation == '+') {
        cout << "Result: " << num1 + num2 << endl;
    }
    else if (operation == '-') {
        cout << "Result: " << num1 - num2 << endl;
    }
    else if (operation == '*') {
        cout << "Result: " << num1 * num2 << endl;
    }
    else if (operation == '/') {
        cout << "Result: " << num1 / num2 << endl;
    }

    return 0;
}
