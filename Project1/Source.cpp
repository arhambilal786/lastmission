#include <iostream>
using namespace std;

class bankaccount {
    string name;
    double balance;

public:
    bankaccount(string n, double b) {
        cout << "constructor called" << endl;
        if (b < 0) {
            throw "invalid initial balance";
        }
        name = n;
        balance = b;
    }

    void withdraw(double amount) {
        if (amount > balance) {
            throw "insufficient balance";
        }
        balance -= amount;
        cout << "withdraw successful" << endl;
    }

    ~bankaccount() {
        cout << "destructor called" << endl;
    }
};

int main() {

    try {
        bankaccount* a = new bankaccount("ali", -500);
        delete a;
    }
    catch (const char* msg) {
        cout << msg << endl;
    }

    try {
        bankaccount* b = new bankaccount("ahmad", 1000);
        b->withdraw(1500);
        delete b;
    }
    catch (const char* msg) {
        cout << msg << endl;
    }

    return 0;
}
