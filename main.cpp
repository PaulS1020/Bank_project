#include <iostream>
#include <vector>
#include <limits>
using namespace std;

/*
    Name: Paul Soy
    Date: September 29, 2025
    Purpose: Challenge: Bank Account Management System
    Assignment: Lab Activities: Objects and Classes I
*/

/*

This is the class for the bank account.
This class has private variables meaning that no one outside can change it directly which is an OOP concept.
We use Getters and Setters to access and change the data.

*/

class BankAccount {
private:
    string accountNumber;
    string accountHolderName;
    double balance;

public:
    // This default Constructor will not pass any information.
    BankAccount() {
        accountNumber = "0000";
        accountHolderName = "Unknown";
        balance = 0.0;
    }

    // This parameter basically sets starting values when we make a new account.
    BankAccount(string accNum, string holder, double bal) {
        accountNumber = accNum;
        accountHolderName = holder;

        // This is for the case that if the user tries to enter a negative balance.
        if (bal >= 0.0) {
            balance = bal;
        } else {
            balance = 0.0;
        }
    }

    // These getters basically get the information and return the private data.
    string GetAccountNumber() const { return accountNumber; }
    string GetAccountHolderName() const { return accountHolderName; }
    double GetBalance() const { return balance; }

    // The setter holds the person's name and information.
    void SetAccountHolderName(const string& newName) { accountHolderName = newName; }

    // This is used to deposit money and will only deposit positive values.
    bool Deposit(double amount) {
        if (amount <= 0.0) return false;
        balance += amount;
        return true;
    }

    /* We also have a withdrawal that allows people to take out money
       but most important part is that they're not taking out more money than their balance */
    bool Withdraw(double amount) {
        if (amount <= 0.0) return false;
        if (amount > balance) return false;
        balance -= amount;
        return true;
    }
};

int main() {
    // The vector is used for storing many bank accounts
    vector<BankAccount> accounts;

    int choice = 0; // menu choice

    // This is a do while loop we'll repeat until the user chooses to end.
    do {
        cout << "\nBank Account Management System\n";
        cout << "1. Create account\n";
        cout << "2. Deposit\n";
        cout << "3. Withdraw\n";
        cout << "4. View all accounts\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";

        // List choice 1 - 5
        while (!(cin >> choice) || choice < 1 || choice > 5) {
            cout << "Invalid. Enter 1-5: ";
            cin.clear(); // This is used to clear the error
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        // Option 1 make a new account
        if (choice == 1) {
            string accNum;
            string holder;
            double initialBal;

            cout << "Account number: ";
            cin >> accNum;

            cout << "Account holder name: ";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            getline(cin, holder);

            cout << "Initial balance (>= 0): ";
            while (!(cin >> initialBal) || initialBal < 0.0) {
                cout << "Invalid. Enter a positive number: ";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            }

            BankAccount acc(accNum, holder, initialBal);
            accounts.push_back(acc);
            cout << "Account created.\n";
        }

        // Option 2 Deposit the money
        else if (choice == 2) {
            if (accounts.empty()) {
                cout << "No accounts.\n";
            } else {
                for (size_t i = 0; i < accounts.size(); ++i) {
                    cout << (i + 1) << ". "
                         << accounts[i].GetAccountNumber() << " | "
                         << accounts[i].GetAccountHolderName() << " | $"
                         << accounts[i].GetBalance() << "\n";
                }

                int idx;
                cout << "Select account (1-" << accounts.size() << "): ";
                while (!(cin >> idx) || idx < 1 || idx > (int)accounts.size()) {
                    cout << "Invalid. Enter 1-" << accounts.size() << ": ";
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                }
                idx -= 1;

                double amount;
                cout << "Deposit amount (> 0): ";
                while (!(cin >> amount) || amount <= 0.0) {
                    cout << "Invalid. Enter a positive number: ";
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                }

                if (accounts[idx].Deposit(amount)) {
                    cout << "Deposit complete. New balance: $" << accounts[idx].GetBalance() << "\n";
                } else {
                    cout << "Deposit failed.\n";
                }
            }
        }
        // Option 3 withdraw money
        else if (choice == 3) {
            if (accounts.empty()) {
                cout << "No accounts.\n";
            } else {
                // Show all the accounts
                for (size_t i = 0; i < accounts.size(); ++i) {
                    cout << (i + 1) << ". "
                         << accounts[i].GetAccountNumber() << " | "
                         << accounts[i].GetAccountHolderName() << " | $"
                         << accounts[i].GetBalance() << "\n";
                }

                int idx;
                cout << "Select account (1-" << accounts.size() << "): ";
                while (!(cin >> idx) || idx < 1 || idx > (int)accounts.size()) {
                    cout << "Invalid. Enter 1-" << accounts.size() << ": ";
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                }
                idx -= 1;

                double amount;
                cout << "Withdrawal amount (> 0): ";
                while (!(cin >> amount) || amount <= 0.0) {
                    cout << "Invalid. Enter a positive number: ";
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                }

                // If user tries to withdraw more than balance
                if (accounts[idx].Withdraw(amount)) {
                    cout << "Withdrawal complete. New balance: $" << accounts[idx].GetBalance() << "\n";
                } else {
                    cout << "Withdrawal failed. Check amount and balance.\n";
                }
            }
        }

        // Print all information
        else if (choice == 4) {
            if (accounts.empty()) {
                cout << "No accounts.\n";
            } else {
                for (size_t i = 0; i < accounts.size(); ++i) {
                    cout << (i + 1) << ". "
                         << "Account: " << accounts[i].GetAccountNumber()
                         << " | Holder: " << accounts[i].GetAccountHolderName()
                         << " | Balance: $" << accounts[i].GetBalance() << "\n";
                }
            }
        }
        // if user chooses 5 then the loop condition will end it

    } while (choice != 5); // do-while: keep looping until user picks Exit

    cout << "Goodbye.\n";
    return 0;
}
