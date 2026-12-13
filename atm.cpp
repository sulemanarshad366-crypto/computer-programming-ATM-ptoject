
#include <iostream>
#include <string>
#include <fstream>
using namespace std;

void historyamount(double amount) {
    ofstream file("amount.txt");
    if (file.is_open()) {
        file << amount;
        file.close();
    }
}

double historyamountshow() {
    ifstream file("amount.txt");
    double amount = 10000;

    if (file.is_open()) {
        double temp;
        if (file >> temp) {
            amount = temp;
        }
        file.close();
    }

    return amount;
}

void historystore(double withdraw, string history) {
    ofstream file("history.txt", ios::app);
    if (file.is_open()) {
        file << history << withdraw << endl;
        file.close();
    }
}

void historyshow() {
    ifstream file("history.txt");
    string history;

    if (file.is_open()) {
        bool hasData = false;

        while (getline(file, history)) {
            cout << history << endl;
            hasData = true;
        }

        if (!hasData) {
            cout << "No Transaction History Found!" << endl;
        }

        file.close();
    }
    else {
        cout << "No Transaction History Found!" << endl;
    }
}

void historydeposit(double deposit) {
    ofstream file("history.txt", ios::app);
    if (file.is_open()) {
        file << "Deposit: " << deposit << endl;
        file.close();
    }
}

int pinshow() {
    ifstream file("pin.txt");
    int pin = 1234;

    if (file.is_open()) {
        int temp;
        if (file >> temp) {
            pin = temp;
        }
        file.close();
    }

    return pin;
}

void pinsave(int pin) {
    ofstream file("pin.txt");
    if (file.is_open()) {
        file << pin;
        file.close();
    }
}

void clearBadInput() {
    cin.clear();
    cin.ignore(10000, '\n');
}

int main() {
    double amount = historyamountshow();
    int pin = pinshow();
    int choice = 0;
    int enteredpin = 0;
    char currency = '$';

    cout << "*==*==*==*==*==*==*==*==*==*==*==*==*==*" << endl;
    cout << "|*|                                  |*|" << endl;
    cout << "|*|     WELCOME TO NATIONAL BANK     |*|" << endl;
    cout << "|*|                                  |*|" << endl;
    cout << "*==*==*==*==*==*==*==*==*==*==*==*==*==*" << endl;
    cout << "========================================" << endl;
    cout << "|*| Enter Your 4 - Digit PIN :";

    if (!(cin >> enteredpin)) {
        clearBadInput();
        enteredpin = -1;
    }

    cout << "|*|                                  |*|" << endl;
    cout << "========================================" << endl;

    if (enteredpin == pin) {

        cout << "\n*==+==*==+==*==+==*==+==*==+==*===+==+==*==+==*==+==*==+==*" << endl;
        cout << "|*|                                                     |*|" << endl;
        cout << "|*|          >>> LOGIN SUCCESSFUL <<<                   |*|" << endl;
        cout << "|*|               Welcome Back!                         |*|" << endl;
        cout << "|*|  Muhammad Saad Shakeel and Muhammad Suleman Arshad  |*|" << endl;
        cout << "|*|                                                     |*|" << endl;
        cout << "*==+==+==*==+==*==+==*==+==*==+===*==+==*==+==*==+==*==+==*" << endl;

        while (choice != 7) {

            cout << "*==*==*==*==*==*==*==*==*==*==*==*==*==*" << endl;
            cout << "|*|                                  |*|" << endl;
            cout << "|*|            ATM MENU              |*|" << endl;
            cout << "|*|                                  |*|" << endl;
            cout << "*==*==*==*==*==*==*==*==*==*==*==*==*==*" << endl;
            cout << "========================================= " << endl;
            cout << "|*|1. Balance Enquiry                 |*|" << endl;
            cout << "|*|2. Deposit Money                   |*|" << endl;
            cout << "|*|3. Withdraw Money                  |*|" << endl;
            cout << "|*|4. Transaction History             |*|" << endl;
            cout << "|*|5. Change PIN                      |*|" << endl;
            cout << "|*|6. Transfer Money                  |*|" << endl;
            cout << "|*|7. Exit                            |*|" << endl;
            cout << "|*| --------------------------------- |*|" << endl;
            cout << "====<<===========+==========>>========== " << endl;

            cout << "\n\nEnter Your Choice: ";

            if (!(cin >> choice)) {
                clearBadInput();
                choice = 0;
            }

            switch (choice) {

            case 1:
                cout << "+==*==*==*==*==*==*==*==*==*==*==*==+" << endl;
                cout << "|*|                               |*|" << endl;
                cout << "|*|Your Current Balance = " << amount << currency << "  |*|" << endl;
                cout << "|*|                               |*|" << endl;
                cout << "=-=-=-==-=-=--=-==-=-=-=-=-=-=-=-=-==" << endl;
                break;

            case 2: {
                double deposit;

                cout << "*--**--**--**--**--*--=--=--**--*--**--**--**--**--**--*" << endl;
                cout << "\n\nHow Much Money You Want To Deposit = ";

                if (!(cin >> deposit)) {
                    clearBadInput();
                    deposit = 0;
                }

                cout << "=-=-=-=-=-=-=-=-=-=--=--=-=-=-=--=--=--=--=--=--=--=--=--=-=" << endl;
                cout << endl;

                if (deposit > 0) {
                    amount += deposit;
                    historyamount(amount);
                    historydeposit(deposit);

                    cout << "Amount Deposited Successfully!" << endl;
                }
                else {
                    cout << "Invalid Amount!" << endl;
                }

                break;
            }

            case 3: {
                double withdraw;

                cout << "\nEnter Withdraw Amount: ";

                if (!(cin >> withdraw)) {
                    clearBadInput();
                    withdraw = 0;
                }

                if (withdraw > 0) {
                    if (withdraw <= amount) {
                        amount -= withdraw;
                        historyamount(amount);
                        historystore(withdraw, "Withdraw: ");

                        cout << "=============================== " << endl;
                        cout << "|*|                         |*|" << endl;
                        cout << "|*|Please collect your cash.|*|" << endl;
                        cout << "|*|                         |*|" << endl;
                        cout << "=============================== " << endl;
                    }
                    else {
                        cout << "Insufficient Balance!" << endl;
                    }
                }
                else {
                    cout << "Invalid Amount!" << endl;
                }

                break;
            }

            case 4:
                cout << "\n\n=*+*+*+*+*+*+*+*+***+*+*+*+*+*+*+*+*+*+=" << endl;
                cout << "|*|                                  |*|" << endl;
                cout << "|*|      Transaction History         |*|" << endl;
                cout << "|*|                                  |*|" << endl;
                cout << "=*+*+*+*+*+*+*+*+*+*+*+*+*+*+*+*+*+*+*+=" << endl;
                cout << "\n\n\n";

                historyshow();
                break;

            case 5: {
                int oldpin, newpin, confirmpin;
                oldpin = newpin = confirmpin = 0;

                cout << "\nEnter Old PIN: ";

                if (!(cin >> oldpin)) {
                    clearBadInput();
                    oldpin = -1;
                }

                if (oldpin == pin) {

                    cout << "Enter New 4 - Digit PIN: ";

                    if (!(cin >> newpin)) {
                        clearBadInput();
                        newpin = 0;
                    }

                    if (newpin >= 1000 && newpin <= 9999) {

                        cout << "Confirm New PIN: ";

                        if (!(cin >> confirmpin)) {
                            clearBadInput();
                            confirmpin = 0;
                        }

                        if (newpin == confirmpin) {
                            pin = newpin;
                            pinsave(pin);

                            cout << "\n\n=*+*+*+*+*+*+*+*+***+*+*+*+*+*+*+*+*+*+=" << endl;
                            cout << "|*|                                  |*|" << endl;
                            cout << "|*|      PIN Changed Successfully!   |*|" << endl;
                            cout << "|*|                                  |*|" << endl;
                            cout << "=*+*+*+*+*+*+*+*+*+*+*+*+*+*+*+*+*+*+=" << endl;
                        }
                        else {
                            cout << "New PIN Does Not Match!" << endl;
                        }
                    }
                    else {
                        cout << "Invalid PIN! PIN must be a 4-digit number." << endl;
                    }
                }
                else {
                    cout << "\n\n=*+*+*+*+*+*+*+*+***+*+*+*+*+*+*+*+*+*+=" << endl;
                    cout << "|*|                                  |*|" << endl;
                    cout << "|*|      Incorrect Old PIN!          |*|" << endl;
                    cout << "|*|                                  |*|" << endl;
                    cout << "=*+*+*+*+*+*+*+*+*+*+*+*+*+*+*+*+*+*+=" << endl;
                }

                break;
            }

            case 6: {
                string accountNo;

                cout << "\nEnter Account Number: ";
                cin >> accountNo;

                cout << "Account Number: " << accountNo << endl;

                double transfer = 0;

                cout << "Enter Money You Want to Transfer: ";

                if (!(cin >> transfer)) {
                    clearBadInput();
                    transfer = 0;
                }

                if (transfer > 0) {
                    if (transfer <= amount) {
                        amount -= transfer;
                        historyamount(amount);

                        historystore(transfer, "Transfer to Account " + accountNo + ": ");

                        cout << "=====================================" << endl;
                        cout << "|*|                                |*|" << endl;
                        cout << "|*|Amount Transferred Successfully!|*|" << endl;
                        cout << "|*|                                |*|" << endl;
                        cout << "====================================== " << endl;
                    }
                    else {
                        cout << "=====================================" << endl;
                        cout << "|*|                                |*|" << endl;
                        cout << "|*|   Insufficient Balance!        |*|" << endl;
                        cout << "|*|                                |*|" << endl;
                        cout << "====================================== " << endl;
                    }
                }
                else {
                    cout << "Invalid Amount!" << endl;
                }

                break;
            }

            case 7:
                cout << "\n\n=*+*+*+*+*+*+*+*+*+*+*+*+*+*+*+*+*+*+=" << endl;
                cout << "|*|                                 |*|" << endl;
                cout << "|*|   Thanks For Using Our ATM!     |*|" << endl;
                cout << "|*|                                 |*|" << endl;
                cout << "=*+*+*+*+*+*+*+*+*+*+*+*+*+*+*+*+*+*+=" << endl;
                break;

            default:
                cout << "=====================" << endl;
                cout << "|*|Invalid Choice!|*|" << endl;
                cout << "=====================" << endl;
                break;
            }
        }
    }
    else {
        cout << "==*+*+*+*+*+*==+*+*+*+***+*+*==" << endl;
        cout << "\nAccess Denied! Incorrect PIN." << endl;
        cout << "==*+*=*+*+*+*==+*+*+=+***+*+*==" << endl;
    }

    return 0;
}
