#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int setNo, qty;
    double price, total, pay, balance;

    cout << "*******************************************************\n";
    cout << "                   FTMK WORLD BURGER\n";
    cout << "*******************************************************\n";
    cout << "-------------------------------------------------------\n";
    cout << " MENU:\n";
    cout << "         1: CB, SA, SD (RM7.50)\n";
    cout << "         2: BB, CP, SD (RM7.00)\n";
    cout << "         3: FB, PO, SD (RM6.50)\n";
    cout << "-------------------------------------------------------\n";

    cout << "Please enter set number >> ";
    cin >> setNo;
    cout << "Please enter quantity >> ";
    cin >> qty;

    if (setNo == 1)      price = 7.50;
    else if (setNo == 2) price = 7.00;
    else if (setNo == 3) price = 6.50;
    else {
        cout << "Invalid set number.\n";
        return 0;
    }

    total = price * qty;

    cout << fixed << setprecision(2);
    cout << "\nTotal: RM " << total << endl;

    cout << "Amount pay: RM ";
    cin >> pay;

    balance = pay - total;

    cout << "Balance: RM " << balance << endl;
    cout << "Bye...\n";

    return 0;
}
