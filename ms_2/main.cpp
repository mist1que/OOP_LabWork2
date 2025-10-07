#include "Account.h"
#include <iostream>
using namespace std;

int main() {
    Account acc;
    acc.Read();               // enter account data
    acc.Display();            // display account info

    cout << "\nAdding 500 UAH...\n";
    acc.deposit(500);

    cout << "Withdrawing 200 UAH...\n";
    acc.withdraw(200);

    cout << "Adding yearly interest...\n";
    acc.addInterest();

    cout << "\nUpdated account information:\n";
    acc.Display();

    cout << "\nBalance in USD: " << acc.toUSD() << " $\n";
    cout << "Balance in EUR: " << acc.toEUR() << " ˆ\n";

    return 0;
}
