#include <iostream>
using namespace std;
int main() {
    int pin = 567891, userPin, choice;
    double balance = 50000.00, amount;
    cout << "Enter your PIN: ";
    cin >> userPin;
    if (userPin != pin) {
        cout << "Incorrect PIN. Access Denied!\n";
        return 0;
    }
    do {
        cout << "\n--- ATM MENU ---\n";
        cout << "1. Check Balance\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
            case 1:
                cout << "Your Balance: " << balance << endl;
                break;
            case 2:
                cout << "Enter amount to deposit: ";
                cin >> amount;
                balance += amount;
                cout << "Deposited Successfully!\n";
                break;
            case 3:
                cout << "Enter amount to withdraw: ";
                cin >> amount;
                if (amount > balance)
                    cout << "Insufficient Balance!\n";
                else {
                    balance -= amount;
                    cout << "Withdrawn Successfully!\n";
                }
                break;
            case 4:
                cout << "Thank you for using ATM!\n";
                break;
            default:
                cout << "Invalid choice!\n";
        }
    } while (choice != 4);
    return 0;
}

