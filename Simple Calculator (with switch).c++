#include <iostream>
using namespace std;

int main() {
    double a, b;
    char op;
    cout << "Enter expression (a + b): ";
    cin >> a >> op >> b;

    switch (op) {
        case '+': cout << "Result = " << a + b << endl; break;
        case '-': cout << "Result = " << a - b << endl; break;
        case '*': cout << "Result = " << a * b << endl; break;
        case '/': cout << (b != 0 ? a / b : 0) << endl; break;
        default: cout << "Invalid operator\n";
    }
    return 0;
}
