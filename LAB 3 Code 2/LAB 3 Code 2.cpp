// Demo 2: simple calculator using switch
#include <iostream>
using namespace std;

int main() {
    float a;
    float b;
    char op;

    cout << "Enter first number: ";
    cin >> a;
    cout << "Enter operator (+ - * /): ";
    cin >> op;
    cout << "Enter second number: ";
    cin >> b;

    switch (op) {
    case '+':
        cout << "Result = " << a + b << endl;
        break;
    case '-':
        cout << "Result = " << a - b << endl;
        break;
    case '*':
        cout << "Result = " << a * b << endl;
        break;
    case '/':
        cout << "Result = " << a / b << endl;
        break;
    default:
        cout << "Invalid operator" << endl;
    }
    return 0;
}
