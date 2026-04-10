// ATM / Bank Management System

#include<iostream>
using namespace std;

class BankAccount
{
private:
    int balance;
    int pin;

public:
    void createAccount()
    {
        cout<<"Set your PIN: ";
        cin>>pin;

        balance = 5000;
        cout<<"Account created successfully\n";
    }

    void deposit()
    {
        int amount;
        cout<<"Enter amount to deposit: ";
        cin>>amount;

        if(amount <= 0)
        {
            cout<<"Invalid amount\n";
            return;
        }

        balance += amount;
        cout<<"Deposited successfully\n";
    }

    void withdraw()
    {
        int amount, enteredPin;

        cout<<"Enter PIN: ";
        cin>>enteredPin;

        if(enteredPin != pin)
        {
            cout<<"Wrong PIN\n";
            return;
        }

        cout<<"Enter amount to withdraw: ";
        cin>>amount;

        if(amount <= 0)
        {
            cout<<"Invalid amount\n";
        }
        else if(amount > balance)
        {
            cout<<"Insufficient balance\n";
        }
        else
        {
            balance -= amount;
            cout<<"Withdraw successful\n";
        }
    }

    void checkBalance()
    {
        int enteredPin;

        cout<<"Enter PIN: ";
        cin>>enteredPin;

        if(enteredPin == pin)
            cout<<"Balance: "<<balance<<endl;
        else
            cout<<"Wrong PIN\n";
    }
};

int main()
{
    BankAccount user;
    int choice;

    user.createAccount();

    do
    {
        cout<<"\n===== ATM MENU =====\n";
        cout<<"1. Deposit\n";
        cout<<"2. Withdraw\n";
        cout<<"3. Check Balance\n";
        cout<<"4. Exit\n";
        cout<<"Enter choice: ";
        cin>>choice;

        switch(choice)
        {
            case 1:
                user.deposit();
                break;

            case 2:
                user.withdraw();
                break;

            case 3:
                user.checkBalance();
                break;

            case 4:
                cout<<"Thank you for using ATM\n";
                break;

            default:
                cout<<"Invalid choice\n";
        }

    } while(choice != 4);

    return 0;
}