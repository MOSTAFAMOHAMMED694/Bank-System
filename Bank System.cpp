#include <iostream>
#include <string>
using namespace std;

struct stClient
{
    string AccountNumber;
    string Name;
    string Phone;
    double Balance;
};

void ReadClientInfo(stClient& Client)
{
    cout << "Enter Account Number: ";
    cin >> Client.AccountNumber;

    cin.ignore(1, '\n');

    cout << "Enter Client Name: ";
    getline(cin, Client.Name);

    cout << "Enter Phone Number: ";
    getline(cin, Client.Phone);

    cout << "Enter Account Balance: ";
    cin >> Client.Balance;
}

void Deposit(stClient& Client)
{
    double Amount;

    cout << "Enter Deposit Amount: ";
    cin >> Amount;

    Client.Balance += Amount;

    cout << "Deposit Completed Successfully.\n";
}

void Withdraw(stClient& Client)
{
    double Amount;

    cout << "Enter Withdraw Amount: ";
    cin >> Amount;

    if (Amount <= Client.Balance)
    {
        Client.Balance -= Amount;
        cout << "Withdraw Completed Successfully.\n";
    }
    else
    {
        cout << "Insufficient Balance!\n";
    }
}

void PrintClientInfo(stClient Client)
{
    cout << "==============================\n";
    cout << "Account Number : " << Client.AccountNumber << endl;
    cout << "Client Name    : " << Client.Name << endl;
    cout << "Phone Number   : " << Client.Phone << endl;
    cout << "Balance        : " << Client.Balance << endl;
    cout << "==============================\n";
}

int main()
{
    stClient Client;
    int Choice;

    ReadClientInfo(Client);

    do
    {
        cout << "\n========== Bank Menu ==========" << endl;
        cout << "1. Deposit\n";
        cout << "2. Withdraw\n";
        cout << "3. Show Client Info\n";
        cout << "4. Exit\n";
        cout << "===============================\n";

        cout << "Enter Your Choice: ";
        cin >> Choice;

        switch (Choice)
        {
        case 1:
            Deposit(Client);
            break;

        case 2:
            Withdraw(Client);
            break;

        case 3:
            PrintClientInfo(Client);
            break;

        case 4:
            cout << "Program Ended.\n";
            break;

        default:
            cout << "Invalid Choice!\n";
        }

    } while (Choice != 4);

    return 0;
}