#include <iostream>
#include <string>
using namespace std;
class ATM 
{
private:
    int pin;         
    float balance;         
    string userName;       

public:
    ATM(string name, float initialBalance) 
	{
        userName=name;
        balance=initialBalance;
        pin=12345;
    }
    void welcomeScreen() 
	{
        cout<<"========================================\n";
        cout<<"       WELCOME TO SIMPLE ATM SYSTEM     \n";
        cout<<"========================================\n";
        cout<<"1. Enter ATM PIN\n";
        cout<<"2. Help\n";
        cout<<"3. Exit\n";
        cout<<"========================================\n";
    }
    int verifyPIN() 
	{
        int enteredPin;
        cout<<"Enter ATM PIN: ";
        cin>>enteredPin;
        if(enteredPin == pin) 
		{
            cout<<"PIN Verified Successfully!\n";
            return true;
        } 
		else 
		{
            cout<<"Incorrect PIN! Access Denied.\n";
            return false;
        }
    }
    void helpScreen() 
	{
        cout<< "\n========= HELP SCREEN =========\n";
        cout<<"1. Use Option 1 to enter your PIN \n";
        cout<<"2. You can check balance, deposit, or withdraw money.\n";
        cout<<"3. Only ONE attempt is allowed for PIN verification.\n";
        cout<<"4. Press 3 to Exit.\n";
        cout<<"===============================\n\n";
    }
    void menu() 
	{
        int choice;
        do 
		{
            cout<<"\n========= ATM MAIN MENU =========\n";
            cout<<"1. Check Balance\n";
            cout<<"2. Deposit Money\n";
            cout<<"3. Withdraw Money\n";
            cout<<"4. Exit\n";
            cout<< "=================================\n";
            cout<<"Enter your choice: ";
            cin>>choice;
            switch(choice) 
			{
                case 1:
                    checkBalance();
                    break;
                case 2:
                    deposit();
                    break;
                case 3:
                    withdraw();
                    break;
                case 4:
                    cout<<"Thank you for using the ATM. Goodbye!\n";
                    break;
                default:
                    cout<<"Invalid choice! Please try again.\n";
            }
        } 
		while(choice!=4);
    }
    void checkBalance() 
	{
        cout<<"Your current balance is: Rs. "<<balance<<endl;
    }
    void deposit() 
	{
        float amount;
        cout<<"Enter amount to deposit: Rs. ";
        cin>>amount;
        if(amount > 0) 
		{
            balance+=amount;
            cout<<"Deposit Successful!\n";
            cout<<"New Balance: Rs. "<<balance<<endl;
        } 
		else 
		{
            cout<<"Invalid amount!\n";
        }
    }
    void withdraw() 
	{
        float amount;
        cout<<"Enter amount to withdraw: Rs. ";
        cin>>amount;

        if(amount<=0) 
		{
            cout<<"Invalid amount!\n";
        } 
		else if(amount>balance) 
		{
            cout<<"Unsuccessful Withdrawal! Insufficient Balance.\n";
        } 
		else 
		{
            balance-=amount;
            cout<<"Withdrawal Successful!\n";
            cout<<"Remaining Balance: Rs. "<<balance<<endl;
        }
    }
};
void showProjectInfo();

int main() 
{
    ATM user("Ravi", 20000.0f);  
    int mainChoice;

    showProjectInfo();           
    user.welcomeScreen();

    cout<<"Enter your choice: ";
    cin>>mainChoice;

    if(mainChoice==1) 
	{
        if(user.verifyPIN()) 
		{
            user.menu();
        }
    } 
	else if(mainChoice==2) 
	{
        user.helpScreen();
    } 
	else 
	{
        cout<<"Thank you! Exiting...\n";
    }
    return 0;
}
void ::showProjectInfo() 
{
    cout<<"--------------------------------------------\n";
    cout<<"     ATM BANKING APPLICATION PROJECT\n";
    cout<<"--------------------------------------------\n";
}
