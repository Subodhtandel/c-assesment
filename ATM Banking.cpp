#include<iostream>
#include<ctime>		//For Date And Time
#include<conio.h>  //For waiting press any key system("cls")
#include<cstdlib>  //For Clearing code for_getch()
#include<string>
using namespace std;
int main(){
	string inputPin;
	const string correctPin="12345";
	
	//welcome message
	cout<<"===================================================";
	cout<<"                     Welcome To ATM                ";
	cout<<"===================================================\n";
	
	time_t now=time(0);
	char*dt=ctime(&now);
	cout<<"----------------\n";
	cout<<"Current date: "<<dt;
	cout<<"----------------\n";
	cout<<"===================================================";
	cout<<"===================================================";
	cout<<"===================================================\n";
	cout<<"Press 1 and Then Press Enter to Access Your Account Via Pin Number\n";	
	cout<<"Or\n";
	cout<<"Press 0 and press Enter to get Help.\n";
	

	
	
 int choice;
	int initialBalance = 60000;
	int balance = 20000;
	int depositAmount, withdrawAmount;

    cin>>choice;

    if(choice==1){
        cout<<"\nEnter your 5-digit ATM PIN: ";
        cin>>inputPin;

        if(inputPin==correctPin){
            cout<< "\nAccess Granted. Welcome to your account!\n";
            	
	cout<<"===================================================\n";
    cout<<"                ATM ACCOUNT ACCESS                 \n";
	cout<<"===================================================\n";
	
	cout<<"Enter Your Acc Pin ACCESS Number! [Only one attempt is allowed]";
        } else{
        	cout<<"===================================================";
			cout<<"                   THANK YOU			              ";
			cout<<"==================================================="<<endl;
    		cout<<"You had made your attempt which faild!!! No More attempts allowed!! Sorry!!";
    		cout<< "\nIncorrect PIN. Access Denied."<<endl;
    		cout<<"\nPress any key to continue..."<<endl;
    		_getch();
        }
        
        system("cls");

        // Info shown regardless of PIN correctness
        cout<<"===================================================\n";
        cout<<"                ATM ACCOUNT ACCESS                 \n";
        cout<<"===================================================\n";
        cout<<"You must have the correct PIN number to access this account.\n";
        cout<<"See your bank representative for assistance during bank opening hours.\n";
        cout<<"Thanks for your choice today!\n";
    }else if(choice==0){
        cout<<"\nHelp: Please press 1 to login using your PIN.\n";
    }else{
        cout<<"\nInvalid choice. Please restart the program.\n";
    }
    cout<<"\nPress any key to continue...\n";
    _getch();  // Waits for key press
//	
	cout<<"===================================================\n";
	cout<<"             ATM Main Menu Screen                  \n";
	cout<<"===================================================\n"<<endl;
  
   cout<<"Enter [1] To Deposit Cash"<<endl;
   cout<<"Enter [2] To Withdraw Cash"<<endl;
   cout<<"Enter [3] To Balance Inquiry"<<endl;
   cout<<"Enter [0] To Exit ATM"<<endl;
   
   cout<<"\nPLEASE ENTER ASELECTION AND PRESS RETURN KEY:";
  cin>>choice;
    switch(choice){
    	case 1:
    		cout<<"===================================================\n";
    		cout<<"             ATM Account Deposit System            \n";
    		cout<<"===================================================\n"<<endl;
    		 cout << "The Names of the Account Holders are :Rakesh Kharva\n";
                cout << "The Account Holders' address is :Mumbai\n";
                cout << "The Branch location is :Andheri\n";
                cout << "Account number :5678\n";
                cout<<"Enter the Depodit Amount Rs.";
    		if(cin>>depositAmount){
    		balance+=depositAmount;
    		cout<<"Amount deposited successfully.\n";
    		cout<<"Your new available Balanced Amount is Rs."<<balance<<endl;
    		cout<<"Thank You!\n";
    		cout<<"Press any key Return to the Main Menu\n";
    		_getch();
            break;
        }else{
		depositAmount>balance;
                cout << "\nInsufficient Available Balance in your account.\n";
                cout << "Sorry !!\n";
            }
            
   } 		
}
