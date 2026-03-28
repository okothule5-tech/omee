#include <iostream>

using namespace std;

int main() {
    int a, b, choice;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "Choose an operation: ";
    cout << "\n1. Addition";
    cout << "\n2. Subtraction";
    cout << "\n3. Multiplication";
    cout << "\n4. Division";
    cout << "\n5. Modulo";
    cout << "\nEnter your choice (1-5): ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout << "Addition: " << (a + b) << endl;
            break;
        case 2:
            cout << "Subtraction: " << (a - b) << endl;
            break;
        case 3:
            cout << "Multiplication: " << (a * b) << endl;
            break;
        case 4:
            if (b != 0)
                cout << "Division: " << (a / b) << endl;
            else
                cout << "Cannot divide by zero!" << endl;
            break;
        case 5:
            cout << "Modulo: " << (a % b) << endl;
            break;
        default:
            cout << "Invalid choice!" << endl;
    }

    return 0;
}