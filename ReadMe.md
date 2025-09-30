# BankAccount Class

A simple C++ program that practices objects and classes. It uses a `BankAccount` class, constructors, getters, one setter, and a `std::vector` to store multiple accounts. The menu lets the user create accounts, deposit, withdraw, and view all accounts.

## Data Dictionary

| Attribute            | Data Type     | Description                          |
|---------------------|---------------|--------------------------------------|
| `accountNumber`     | `std::string` | Unique account id                    |
| `accountHolderName` | `std::string` | Name of the account holder           |
| `balance`           | `double`      | Current balance in dollars           |

## Methods List

| Method Signature                                          | Return Type   | Description                                 |
|-----------------------------------------------------------|---------------|---------------------------------------------|
| `BankAccount()`                                           | (Constructor) | Default constructor                          |
| `BankAccount(string accNum, string holder, double bal)`   | (Constructor) | Constructor that sets starting values        |
| `string GetAccountNumber() const`                         | `std::string` | Gets the account number                      |
| `string GetAccountHolderName() const`                     | `std::string` | Gets the account holder name                 |
| `double GetBalance() const`                               | `double`      | Gets the current balance                     |
| `void SetAccountHolderName(const string& newName)`        | `void`        | Sets the account holder name                 |
| `bool Deposit(double amount)`                             | `bool`        | Adds money if amount is greater than 0       |
| `bool Withdraw(double amount)`                            | `bool`        | Takes money if amount is greater than 0 and not more than balance |

## Program Summary

- Stores multiple `BankAccount` objects in a `std::vector`.
- All console input and output is in `main`.
- Input checks:
    - Menu choice must be 1 to 5.
    - Initial balance must be nonnegative.
    - Deposit and withdrawal amounts must be positive.
    - Withdraw will fail if amount is greater than balance.

## How to Compile and Run

```bash
g++ -std=c++11 -O2 -Wall main.cpp -o bank_app
./bank_app
