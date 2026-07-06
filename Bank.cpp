#include<iostream>
#include<string.h>
using namespace std;
class Bank{
    long long accno,phone_no;
    float balance=0;
    string name,password,na,s3;
    public:
void createacc(){
    cout<<"Enter your first name :"<<endl;
    cin>>name;
    cout<<"Enter your last name :"<<endl;
    cin>>na;
    cout<<"Enter your mobile no:"<<endl;
    cin>>phone_no;
    cout<<"Enter your accno :"<<endl;
    cin>>accno;
    cout<<"Enter your password :"<<endl;
    cin>>password;
    cout<<"You have successfully created account:"<<endl;
}
void Check_Info(){
    cout<<"____your account  details are below____"<<endl;
   cout<<"Name :"<<name+" "+na<<endl;
    cout<<"Account No :"<<accno<<endl;
    cout<<"Mobile No :"<<phone_no<<endl;
    cout<<"Password :"<<password<<endl;
}
void Deposit(){
 float amount;
    string pas;
    int i=3;
    while(i>0){
        cout<<"Enter your password :"<<endl;
        cin>>pas;
        if(pas==password){
         cout<<"Enter your amount to deposit :"<<endl;
         cin>>amount;
             balance+=amount;
          cout<<"Deposit successfull:"<<endl;
          cout<<"Your current balace is :"<<balance<<endl;
        break;
          }
        else{
              if(i==1){
                cout<<"Wrong Password :"<<endl;
                cout<<"you have no more attempt :"<<endl;
                break;
            }
            cout<<"wrong password;plz Enter correct password:"<<endl;
            cout<<"you have "<<i-1<<" more attemp :"<<endl;
        }
        i--;
    }
}
float check_balance(){
    return balance;
}
string check_pass(){
    if(password=="\0"){
        return "Not found";
    }
    else{
        return password;
    }
}
void change_password(){
    string old_password,new_password,confirm_password;
  int i=3;
    while(i>0){
       cout<<"Enter old password :"<<endl;
       cin>>old_password;
      if(old_password==password){
          cout<<"Enter new password :"<<endl;
          cin>>new_password;
          cout<<"Enter confirm passowrd:"<<endl;
           cin>>confirm_password;
          if(confirm_password==old_password && new_password==old_password){
            cout<<"You have already this password plz chose a different password :"<<endl;
           }
           else if(confirm_password==new_password){
            password=new_password;
            cout<<"You have changed your password :"<<endl;
            cout<<"Your current password is :"<<password<<endl;
            break;
           } 
            if(confirm_password!=new_password){
                cout<<"confirm password and new password are different :"<<endl;
                cout<<"confirm and new password must be same :"<<endl;
            }
          }
        else{
            cout<<"Invalid old password :"<<endl;
            }
               if(i==1){
        cout<<"you have no more attempt :"<<endl;
        break;
    }
    //  cout<<"Enter a valid password :"<<endl;
     cout<<"You have "<<i-1<<" more attemps"<<endl;
   
    i--;
}
}
void withdraw(){
   float  amount;
   string pas;
   int i=3;
   while(i>0){
          cout<<"Enter your password :"<<endl;
         cin>>pas;
          if(pas==password){
               cout<<"Enter amount to withdraw"<<endl;
              cin>>amount;
                if(amount<=balance){
                 balance-=amount;
                 cout<<"Withdrawal successfull"<<endl;
                 cout<<"Your current balance : "<<balance<<endl;
                 break;                
                    } 
                else{
                  cout<<"Balance is in sufficient:"<<endl;
                  if(i==1){
                     cout<<"You have no more attempt:"<<endl;
                    break;                 }
                  cout<<"you have  "<<i-1<<" more attempt :"<<endl;
                   }
    }
    else{
           if(i==1){
            cout<<"Wrong password :"<<endl;
            cout<<"you have no more attempt:"<<endl;
            break;
        }
        cout<<"Wrong password;plz Enter corrent passwor :"<<endl;   
        cout<<"you have "<<i-1<<" more attempt"<<endl;
    }
    i--;
   }  
}
void display_menu(){
    cout<<"_________Menu is Below_____________"<<endl;
    cout<<"1:Deposit amount :"<<endl;
    cout<<"2:Check balance :"<<endl;
    cout<<"3:check password :"<<endl;
    cout<<"4:Withdraw amount :"<<endl;
    cout<<"5:change password :"<<endl;
    cout<<"6:Check Account Info :"<<endl;
    cout<<"7:Exit"<<endl;
}
};
int main(){
    Bank b;
      int choice;
    bool account_created = false;
    bool login = false;
    while(!account_created){
        cout<<"Please create your account first:"<<endl;
        b.createacc();  
        account_created = true;
    }
    while(!login){
        string pass;
        cout<<"Enter your password to login:"<<endl;
        cin>>pass;
        if(pass == b.check_pass()){
            cout<<"Login successful!"<<endl;
            login = true;
        } else {
            cout<<"Invalid password:"<<endl;
            cout<<"Try again:"<<endl;
        }
    }
    while(true){
        b.display_menu();
        cout<<"please Enter your choice :"<<endl;
        cin>>choice;
        if(choice==1){
             b.Deposit();
        }
        else if(choice==2){
              cout<<"Your balance is :"<<b.check_balance()<<endl;
        }
        else if(choice==3){
         cout<<"Your password is : "<<b.check_pass()<<endl;
        }
        else if(choice==4){
           b.withdraw();
        }
        else if(choice==5){
             b.change_password();
        }
        else if(choice==6){
            b.Check_Info();
        }
        else if(choice==7){
            cout<<"Thank you for visiting our app:"<<endl;
            break;
        
        }
        else{
            cout<<"plz Enter valid choice :"<<endl;
        }
    }
}
