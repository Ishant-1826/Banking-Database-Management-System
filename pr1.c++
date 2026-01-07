#include <iostream>
using namespace std;
#include <vector>
int id = 0;
class bank
{
public:
    static int count;
    int accno;
    string name;
    int curbal;
    string phno;
    string emailid;
    string address;
    void setdetails(void);
    void getdetails(void);
};

void bank ::setdetails(void)
{

    cout << "Enter the name of new account holder" << endl;
    cin >> name;
    // b2.emplace_back(name);
    cout << "Enter account no" << endl;
    cin >> accno;
    // b2.emplace_back(name);
    cout << "Enter current balance" << endl;
    cin >> curbal;
    // b2.emplace_back(curbal);
    cout << "Enter phone number" << endl;
    cin >> phno;
    cout << "Enter email id of the account holder" << endl;
    cin >> emailid;
    cout << "Enter address of the account holder" << endl;
    cin >> address;
    // b2.emplace_back(phno);
    cout << "New account with acc holder " << name << " successfully added" << endl;
    id++;
    // count++;
}

void bank ::getdetails(void)
{
    cout << "Name :" << name << endl;
    cout << "AC NO :" << accno << endl;
    cout << "Current balance :" << curbal << endl;
    cout << "Phone no :" << phno << endl;
    cout << "Email id:" << emailid << endl;
    cout << "Address" << address << endl;
}
int main()
{
    vector<bank> b3;
    cout << "Enter choice y or n" << endl;
    int count = 1;
    while (true)
    {
        int ch2;
        cout << "Choose from the following options" << endl;
        cout << "1)Create New Account" << endl;
        cout << "2)Deposit Amount" << endl;
        cout << "3)Withdraw Amount" << endl;
        cout << "4)Balance Enquiry" << endl;
        cout << "5)All Account Holder List" << endl;
        cout << "6)Modify an Account" << endl;
        cout << "7)Details of all account holders" << endl;
        cout << "8)Detail of a particular account holder" << endl;
        cout << "9)Exit" << endl;
        cin >> ch2;
        
        if (ch2 == 1)
        {
            bank newaccount;
            newaccount.setdetails();
            b3.emplace_back(newaccount);
           
        }
        if (ch2 == 2)
        {
            int m;
            int amt;
            if (b3.empty())
            {
                cout << "No account holder exist" << endl;
                break;
            }
            cout << "Enter the account number of the holder" << endl;
            cin >> m;

            int k = 0;
            for (k; k < b3.size(); k++)
            {
                if (b3[k].accno == m)
                {
                    break;
                }
                else
                {
                    cout << "No account holder found";
                    break;
                }
            }
            cout << "Enter the amount you need to deposit";
            cin >> amt;
            b3[k].curbal = b3[k].curbal + amt;
            cout << "Amount successfully deposited" << endl;
            cout << "Now the account balance is " << b3[k].curbal << endl;
        }
        if (ch2 == 3)
        {
            int m;
            if (b3.empty())
            {
                cout << "No account holder exist" << endl;
                break;
            }
            cout << "Enter the account number of the holder" << endl;
            cin >> m;
            int k = 0;
            int z = 0;
            for (k; k < b3.size(); k++)
            {
                if (b3[k].accno == m)
                {
                    break;
                }
                else
                {
                    cout << "No account holder found";
                    z++;
                    break;
                }
            }
            if (z != 0)
            {
                break;
            }
            printf("Enter the amount to withdraw");
            int amt;
            cin >> amt;
            if (b3[k].curbal < amt)
            {
                cout << "Insufficient balance";
            }
            else
            {
                cout << "Withdrawing Amount"<<endl;
                b3[k].curbal = b3[k].curbal - amt;
                cout << "Amount successfully withdrawn" << endl;
                cout << "Now the account balance is " << b3[k].curbal << endl;
            }
        }
        if (ch2 == 4)
        {
            int m;
            int k = 0;
            if (b3.empty())
            {
                cout << "No account holder exist" << endl;
                break;
            }
            cout << "Enter the account number of the holder" << endl;
            cin >> m;
            int z = 0;
            for (k; k < b3.size(); k++)
            {
                if (b3[k].accno == m)
                {
                    break;
                }
                else
                {
                    cout << "No account holder found";
                    z++;
                    break;
                }
            }
            if (z != 0)
            {
                break;
            }
            cout << "The available balance in the account of account holder" << b3[k].name << "is" << b3[k].curbal;
        }
        if (ch2 == 5)
        {
            if (b3.empty())
            {
                cout << "No account holder exist" << endl;
                break;
            }
            cout << "Printing the list of all account holders" << endl;
            for (int i = 0; i < b3.size(); i++)
            {
                cout << b3[i].name << endl;
            }
        }

        if (ch2 == 6)
        {
            int x;
            if (b3.empty())
            {
                cout << "No account holder exist" << endl;
                break;
            }
            cout << "Enter the account no of the account holder whose account you want to modify";
            cin >> x;
            int k = 0;
            int z = 0;
            for (k; k < b3.size(); k++)
            {
                if (b3[k].accno == x)
                {
                    break;
                }
                else
                {
                    cout << "No account holder found";
                    z++;
                    break;
                }
            }
            if (z != 0)
            {
                break;
            }
            while (true)
            {
                if (b3.empty())
                {
                    cout << "No account holder exist" << endl;
                    break;
                }
                cout << "Which of the following details you want to modify" << endl;
                cout << "1)Name" << endl;
                cout << "2)Phone no" << endl;
                cout << "3)Email id" << endl;
                cout << "4)Address" << endl;
                cout << "5)Return back to main menu" << endl;
                int ch3;
                cin >> ch3;
                if (ch3 == 1)
                {
                    cout << "Enter mew name" << endl;
                    string newname;
                    cin >> newname;
                    cout << "Changing account details" << endl;
                    b3[k].name = newname;
                    cout << "Account details changed successfully" << endl;
                }
                if (ch3 == 2)
                {
                    cout << "Enter mew phone number" << endl;
                    int newphno;
                    cin >> newphno;
                    cout << "Changing account details" << endl;
                    b3[k].phno = newphno;
                    cout << "Account details changed successfully" << endl;
                }
                if (ch3 == 3)
                {
                    cout << "Enter mew email id" << endl;
                    int newemail;
                    cin >> newemail;
                    cout << "Changing account details" << endl;
                    b3[k].emailid = newemail;
                    cout << "Account details changed successfully" << endl;
                }
                if (ch3 == 4)
                {
                    cout << "Enter mew address" << endl;
                    int newadd;
                    cin >> newadd;
                    cout << "Changing account details" << endl;
                    b3[k].address = newadd;
                    cout << "Account details changed successfully" << endl;
                }
                if (ch3 == 5)
                {
                    break;
                }
            }
        }

        if (ch2 == 7)
        {
            if (b3.empty())
            {
                cout << "No account holders found.\n";
                break;
            }
            else
            {
                for (int i = 0; i < b3.size(); i++)
                {
                    b3[i].getdetails();
                }
            }
        }
        if (ch2 == 8)
        {
            int n;
            if (b3.empty())
            {
                cout << "No account holder exist" << endl;
                break;
            }
            cout << "Enter the account number of the holder" << endl;
            cin >> n;
            int j = 0;
            for (j; j < b3.size(); j++)
            {
                if (b3[j].accno == n)
                {
                    break;
                }
            }
            b3[j].getdetails();
        }

        if (ch2 == 9)
        {
            cout << "Exiting program..." << endl;
            break;
        }
    }
}
