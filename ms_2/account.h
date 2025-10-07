/*
    Task: Laboratory Work
    Topic: Classes and Objects in C++
    Variant: 12

    Class Fields:
    - owner          : account owner's surname (string)
    - accountNumber  : account number (string for convenience)
    - interest       : annual interest rate (%) (double)
    - balance        : account balance in UAH (double, >= 0)

    Methods:
    - Init(...)           : initialize account with validation
    - Read()              : input from keyboard
    - Display()           : display account info
    - toString()          : convert account data to string
    - changeOwner(...)    : change account owner
    - deposit(...)        : deposit money
    - withdraw(...)       : withdraw money
    - addInterest()       : add annual interest
    - toUSD() / toEUR()   : convert to dollars / euros
    - amountToWords()     : convert balance to words
*/

#pragma once
#include <iostream>
#include <string>
#include <sstream>
#include <cmath>
using namespace std;

class Account {
private:
    string owner;         // Account owner surname
    string accountNumber; // Account number
    double interest;      // Annual interest rate (%)
    double balance;       // Account balance (UAH)

public:
    // Initialize the account with validation
    bool Init(const string& o, const string& acc, double perc, double bal) {
        if (perc >= 0 && bal >= 0) {
            owner = o;
            accountNumber = acc;
            interest = perc;
            balance = bal;
            return true;
        }
        return false;
    }

    // Input data from keyboard with validation
    void Read() {
        string o, acc;
        double perc, bal;
        bool ok;
        do {
            cout << "Enter owner surname: ";
            cin >> o;
            cout << "Enter account number: ";
            cin >> acc;
            cout << "Enter annual interest rate (%): ";
            cin >> perc;
            cout << "Enter balance (UAH): ";
            cin >> bal;
            ok = Init(o, acc, perc, bal);
            if (!ok) cout << "Error: invalid values. Try again.\n";
        } while (!ok);
    }

    // Display account information
    void Display() const {
        cout << toString();
    }

    // Convert account data to string
    string toString() const {
        ostringstream oss;
        oss << "Owner: " << owner << "\n"
            << "Account number: " << accountNumber << "\n"
            << "Interest rate: " << interest << "%\n"
            << "Balance: " << balance << " UAH\n"
            << "Amount in words: " << amountToWords() << "\n";
        return oss.str();
    }

    // Change the account owner
    void changeOwner(const string& newOwner) {
        owner = newOwner;
    }

    // Deposit money
    void deposit(double amount) {
        if (amount > 0) balance += amount;
        else cout << "Error: deposit must be positive.\n";
    }

    // Withdraw money
    void withdraw(double amount) {
        if (amount > 0 && amount <= balance)
            balance -= amount;
        else
            cout << "Error: insufficient funds or invalid amount.\n";
    }

    // Add annual interest
    void addInterest() {
        balance += balance * (interest / 100.0);
    }

    // Convert balance to USD (fixed exchange rate)
    double toUSD() const {
        const double rate = 42.0;
        return balance / rate;
    }

    // Convert balance to EUR (fixed exchange rate)
    double toEUR() const {
        const double rate = 45.0;
        return balance / rate;
    }

    // Convert balance amount to words (simplified)
    string amountToWords() const {
        int n = static_cast<int>(round(balance));
        string ones[] = { "zero","one","two","three","four","five","six","seven","eight","nine","ten",
            "eleven","twelve","thirteen","fourteen","fifteen","sixteen","seventeen","eighteen","nineteen" };
        string tens[] = { "","","twenty","thirty","forty","fifty","sixty","seventy","eighty","ninety" };
        if (n < 20) return ones[n];
        else if (n < 100) {
            int t = n / 10, o = n % 10;
            return tens[t] + (o ? "-" + ones[o] : "");
        }
        else if (n < 1000) {
            int h = n / 100, rest

