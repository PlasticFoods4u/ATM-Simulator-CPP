#include <iostream>
#include <ctime>
#include <cstdlib>
#include <string>
using namespace std;

struct accounts
{   
    int pin;
    string account_number;
    string name;
    double balance;
};


void cin_guard (int &value);
void cin_guard (double &value);
void coin_flip(int bet , double &balance);
int number_check(int withdraw_deposit_amount , int &tries1);
int account_check(accounts arr[], int size , int entered_pin, int tries = 3);



int main ()
{
    int bet{0} , choice , withdraw_deposit_amount , current, entered_pin{0000} , tries1{3};  const int size{12} ;
    double amount , years , interest , interest_amount ;

    accounts account[size] =
    {
        {1111, "ACC-101", "Saud", 1250.0},
        {2222, "ACC-102", "Sara",    420.5},
        {3333, "ACC-103", "Omar",   3100.0},
        {4444, "ACC-104", "Nadia",  890.00},
        {5555, "ACC-105", "Tariq",  2450.75},
        {6666, "ACC-106", "Layla",  610.00},
        {7777, "ACC-107", "Ahmed Mohsen",  70000.77}, // mid account
        {2468, "ACC-108", "Salma",  980.50},
        {8888, "ACC-109", "Mona",   12.35}, // poor account
        {9999, "ACC-110", "Ziad",   250000.00}, // rich account
        {1234, "DEMO-1234", "Demo User",      0.00}, // randomized on login
        {0000, "GUEST-0000", "Guest User",    0.00}  // randomized on login
    };

    srand(time(0));
    
    cout << "\n\n                         _____" << endl;
    cout << "               /\\          |        /\\    /\\" << endl;
    cout << "              /__\\         |       /  \\  /  \\" << endl;
    cout << "             /    \\        |      /    \\/    \\\n" << endl;


    //pin
    int user = account_check(account , size , entered_pin);
    if (user == -1)
        return 0;
        else if(user == 10 || user == 11)
        account[user].balance = 250.0 + (rand() % 2251);
        
        
        cout<< "Welcome "<< account[user].name<<".";
        

    //menu
           do
       {
           
           cout << "\n\n 1. Balance Check\n 2. Deposit Money\n 3. Withdraw Money\n 4. Calculate Simple Interest\n 5. Exit\n 6. Gambling Bonus\n\nEnter your choice: ";
           cin_guard(choice);
       
           switch (choice)
        {
           case 1:
               cout << "your balance is " << account[user].balance << "$\n";
               break;
               // deposit
           case 2:
               cout << "How much would you like to deposit?\n";
               do
               { 
                       cin_guard(withdraw_deposit_amount);
                       current = number_check(withdraw_deposit_amount , tries1);
                        if (current == -1)
                            return 0;
               }
               while(withdraw_deposit_amount < 0);
                   account[user].balance += withdraw_deposit_amount;
                   cout << "your balance is now " << account[user].balance << "$";
               break;
                   // withdraw
           case 3:
              cout << "How much would you like to withdraw?\n";
               do
               { 
                       cin_guard(withdraw_deposit_amount);
                       current = number_check(withdraw_deposit_amount , tries1);
                        if (current == -1)
                            return 0;
                   }
                   while(withdraw_deposit_amount < 0);
                   if (withdraw_deposit_amount > account[user].balance )
                   {
                       cout << "you can't withdraw more than you have in your balance which is " << account[user].balance << " $" << endl;
                   }
                   else
                   {
                       account[user].balance -= withdraw_deposit_amount;
                       cout << "your balance is now " << account[user].balance << " $";
                   }
               break;
               // interest calculater   make it into a function later.
           case 4: 
                cout << "How much is the amount? \n amount: ";
                    do
                   {cin_guard(amount);}
                   while( amount < 0);
                cout << "How much is the interest? \n interest: "; 
                   do
                   {cin_guard(interest); }
                   while(interest < 0);
                interest_amount = (interest / 100.0);
                cout << "For how long? (in years) \n years: ";
                   do 
                   {cin_guard(years);}
                   while( years < 0);
                   
                cout << "so " << amount << "$ by " << interest << "% " << "interest, for "<< years << " years would be... " << ((amount * interest_amount * years) + amount) << "$\n" ;
                break;
                   // exist
           case 5:
            cout << "Thank you for using the ATM. Goodbye!\n";
            return 0;
           
               // gambling game
           case 6:
               cout << "how much you want bet on this coin flip?\n";
               
                   cout << "Bet: ";
                   cin_guard(bet);
                   if (bet > 0 && bet <= account[user].balance)
                   {
                       coin_flip(bet , account[user].balance);
                   }
                   else if (bet > account[user].balance)
                   {
                       cout << "\nYou can't bet money you don't have. you only have " << account[user].balance << " $" << endl ;
                   }
                   else
                   {
                       cout << "\nYou can't bet negative numbers or zeros.";
                   }
                   break;
           
           default:
           cout << "Invalid choice! Please select between 1 and 6.\n"; 
        }
       }
       while(choice !=5);
       return 0;
}
////////////////////////////////////////////Functions///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// Main ATM menu.
// Handles all user actions and updates balance.


// Prevents negative deposit/withdraw amounts.
// After too many invalid attempts the account is frozen.
int number_check(int withdraw_deposit_amount , int &tries1)
{
    if(withdraw_deposit_amount < 0)
 {
    cout << "You can't enter a negative amount, you got " << -- tries1 << " tries before your account gets frozen" <<endl;
    if(tries1 == 0)
    {
        cout << "\nACCOUNT FROZEN. CONTACT THE BANK.\n" << endl;
        return -1;
    }
 }
 return 0;
}

// Simple gambling minigame.
// User bets money and has a 50/50 chance to double it or lose it.
void coin_flip(int bet , double &balance)
{
    int coin_result ;
    coin_result = rand() % 2;
    if(coin_result == 1)
    {
        balance += bet*2;
        cout << "\nyour coin flip landed on heads so your bet amount is doubled \n balance: " << balance << endl;
    }
    else
    {
        cout << "\nyour coin flip landed on tails so you gained nothing :( ";
        balance -= bet;
    }
}

// Integer input validation.
// Prevents the user from entering text when a number is expected.
void cin_guard (int &value)
{
    while(true)
    {                                  
        if(!(cin >> value))
            {                          
                cout << "Please enter a valid number...\n";

                cin.clear(); 
                cin.ignore(1000, '\n'); 
                continue;
            }
             else
             break;
    }
}
// Floating point input validation.
// Used when decimal numbers are allowed.
void cin_guard (double &value)
{
    while(true)
    {                                  
        if(!(cin >> value))
            {                          
                cout << "Please enter a valid number...\n";

                cin.clear(); 
                cin.ignore(1000, '\n'); 
                continue;
            }
             else
             break;
    }
}
int account_check(accounts arr[], int size , int entered_pin, int tries)
                   
{
do
{                   //PIN
cout << "Enter your PIN." << endl;
cout << "PIN: ";
                           
    cin_guard(entered_pin);
                   
                           
    for(int i=0; i<size; i++)
    {
        if(entered_pin == arr[i].pin)
            return i;
    }
cout << "\nWRONG PIN, you got " << --tries << " tries left before locking out." << endl;
    if(tries == 0)
    {
        cout << "\nLOCKED OUT. \n contact the bank to lift the lockdown up if you're the owner" << endl;
        return -1;
    }
                               
}
while(tries > 0);
return -1;
}
