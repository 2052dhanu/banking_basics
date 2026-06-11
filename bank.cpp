#include<iostream>
#include<conio.h>
#include<stdio.h>
#include<fstream>
#include<windows.h>
using namespace std;

class bank{
   private:
   int pin;
   float balance;
   string pass , name , fname , address , id, phone;

   public:
   void menu();
   void bank_management();
   void atm_management();
   void new_user();
   void already_user();
   void deposit();
   void withdraw();
   void transfer();
   void payment();
   void search();
   void edit();
   void del();
   void show_records();
   void show_payments();
   void user_balance();
   void withdraw_atm();
   void check_details();
};

void introduction(){
   cout<<"\n\n\n\n";
   for(int i=1 ; i<=50 ; i++){
      cout<<"-";
   }
   cout<<"\nBank and ATM Management System \n Project In c++ \n";
   for(int i=1 ; i<=50 ; i++){
      cout<<"-";
   }
   cout<<"\n";
}
void bank::menu(){
    p:
    system("cls");
    int choice;
    char ch;
    string pass , pin , email;
    cout<<"\n\n\t\t\tControl Panel";
    cout<<"\n\n 1. Bank Management";
    cout<<"\n 2. ATM management";
    cout<<"\n 3. Exit";
    cout<<"\nEnter your choice : ";
    cin>>choice;
    switch(choice)
    {
        case 1:
           system("cls");
           // security 

           //login 
           cout<<"\n\n\t\tLogin Account";

           //email
           cout<<"\nE-mail : ";
           cin>>email;

           //pincode input 
           cout<<"\nPin Code : ";
           pin="";//reset
           while(pin.size()<5){
            ch=getch();
            if(ch=='\b'){ //if backspace then remove the charachter 
                if(!pin.empty()){
                    pin.pop_back();
                    cout<<"\b \b";
                }
            }
            else{
                pin+=ch;
                cout<<"*";
            }
           }

           // password input which will display as ***** on screen 
           cout << "\nPassword : ";
           pass="";
           while (pass.size() < 5) {
            ch = getch();
            if (ch == '\b') {  // backspace pressed remove the char /key
               if (!pass.empty()) {
                pass.pop_back();
                cout << "\b \b"; // erase last * on screen
               } 
            }
            else{
              pass += ch;
              cout << "*";
            }
           }

           //check whther password n pin matches then execution can be done else shows invalid email , pin n password 
           if(email=="dhanu@gmail.com" && pin=="13130" && pass=="14366" ){
            cout<<"Execute bro";
            bank_management();
           }
           else{
            cout<<"\n\n Your E=mail, Pin and Password is Wrong...";
           }
           break;

        case 2:
           atm_management();
           break;

        case 3:
           exit(0);

        default:
           cout<<"\n\n Invalid value...please try Again";
    }
    getch();
    goto p;
}

void bank::bank_management(){
    p:
    system("cls");
    int choice;
    cout<<"\n\n\t\t ATM Management System ";
    cout<<"\n 1.New User ";
    cout<<"\n 2.Already User ";
    cout<<"\n 3.Deposit Option ";
    cout<<"\n 4.Withdraw Option ";
    cout<<"\n 5.Transfer Option ";
    cout<<"\n 6.Payment Option ";
    cout<<"\n 7.Search User Record ";
    cout<<"\n 8.Edit User Record  ";
    cout<<"\n 9.Delete User Record ";
    cout<<"\n 10.Show User Record ";
    cout<<"\n 11.Payment User Record ";
    cout<<"\n 12.Go back ";
    cout<<"\nEnter your choice : ";
    cin>>choice;
    switch(choice){
        case 1:
           new_user();
           break;
        case 2:
           already_user();
           break;
        case 3:
           deposit();
           break;
        case 4:
           withdraw();
           break;
        case 5:
           transfer();
           break;
        case 6:
           payment();
           break;
        case 7:
           search();
           break;
        case 8:
           edit();
           break;
        case 9:
           del();
           break;
        case 10:
           show_records();
           break;
        case 11:
           show_payments();
           break;
        case 12 :
           menu();
        default:
           cout<<"\n\n Invalid value...please try Again";
    }
    getch();
    goto p;
}

void bank::atm_management(){
    p:
    system("cls");
    int choice;
    cout<<"\n\n\t\t ATM Management System ";
    cout<<"\n 1.User Login & Balance Check ";
    cout<<"\n 2.Withdraw Amount ";
    cout<<"\n 3.Account Details ";
    cout<<"\n 4. Go back ";
    cout<<"Enter your choice : ";
    cin>>choice;
    switch(choice){
        case 1:
           user_balance();
           break;
        case 2:
           withdraw_atm();
           break;
        case 3:
           check_details();
           break;
        case 4 :
           menu();
        default:
           cout<<"\n\n Invalid value...please try Again";
    }
    getch();
    goto p;
}

void bank::new_user(){
   p:
   system("cls");
   /// to store details of user input permanantely 
   fstream file;
   int p;
   float b;
   string n , f , i, pa , a , ph;
   cout<<"\n\n\t\t New User Login ";
   cout<<"\nUser ID : ";
   cin>>id;
   cout<<"\nName : ";
   cin>>name;
   cout<<"\nFather Name : ";
   cin>>fname;
   cout<<"\nAddress : ";
   cin>>address;
   cout<<"\nPin Code (5 digit): ";
   cin>>pin;
   cout<<"\nPassword : ";
   cin>>pass;
   cout<<"\nPhone No. : ";
   cin>>phone;
   cout<<"\nCurrent Balance : ";
   cin>>balance;

   // try to open file for reading to check of already exists 
   file.open("bank.txt", ios::in);

   // if file not created then do this 
   if(!file){
      //create file and append new user  
      file.open("bank.txt" , ios::app|ios::out);
      file<<" "<<id<<" "<<name<<" "<<fname<<" "<<address<<" "<<pin<<" "<<pass<<" "<<phone<<" "<<balance<<"\n";
      file.close();
   }
   else{
      // if file exists 
      // read all data 
      file>>i>>n>>f>>a>>p>>pa>>ph>>b;

      while(!file.eof()){
         // to check id entred is already exists in file or not 
         if(i==id){
            cout<<"\nUser Already exists....";
            getch();
            goto p;
         }
         // need to check next record if this second person id matches with it or not to continue loop  
         file>>i>>n>>f>>a>>p>>pa>>ph>>b;
      }
      file.close();
      
      //reopen it  to again write new user details at end 
      file.open("bank.txt" , ios::app|ios::out);
      file<<" "<<id<<" "<<name<<" "<<fname<<" "<<address<<" "<<pin<<" "<<pass<<" "<<phone<<" "<<balance<<"\n";
      file.close();
   }
   cout<<"\nNew User Account Created Successfully.....";
}

void bank::already_user(){
   system("cls");
   fstream file; 
   string i;

   //to determine user id found or not 
   float found=0;

   cout<<"\n\n\t\t Already User Account ";

   // to open for reading 
   file.open("bank.txt" , ios::in);

   if(!file){
      cout<<"\nFile openingn Error....";
   }
   else{
      cout<<"\nEnter User ID : ";
      cin>>i;
      file>>id>>name>>fname>>address>>pin>>pass>>phone>>balance; 
      while(!file.eof()){
         if(i==id){
            system("cls");
            cout<<"\n\n\t\tAlready Existing Account ";
            cout<<"\nUser ID : "<<id;
            cout<<"\nPincode : "<<pin;
            cout<<"\nPassword : "<<pass;
            found++;
         }
         file>>id>>name>>fname>>address>>pin>>pass>>phone>>balance; 
      }
      file.close();
      if(found==0) cout<<"\n\nUser ID can't Found......";
   }
}

void bank::deposit(){
   //file1 to store the updated data 
   fstream file , file1;
   system("cls");
   string i;
   int found;
   float dep;
   cout<<"\n\n\t\tDeposite Amount Option ";
   file.open("bank.txt" , ios::in);
   if(!file){
      cout<<"\nFile Opening Error....";
   }
   else{
      // to determine which user money should be Deposit 
      cout<<"\nEnter User ID : ";
      cin>>i;
      file.open("bank1.txt", ios::app|ios::out);
      file>>id>>name>>fname>>address>>pin>>pass>>phone>>balance; 
      while(!file.eof()){
         if(i==id){
            cout<<"\nEnter Amount for Deposit : ";
            cin>>dep;
            balance+=dep;
            file1<<" "<<id<<" "<<name<<" "<<fname<<" "<<address<<" "<<pin<<" "<<pass<<" "<<phone<<" "<<balance<<"\n";
            found++;
            cout<<"\nYour Amount "<<dep<<" Successfully Deposited...";
         }
         else{
            file1<<" "<<id<<" "<<name<<" "<<fname<<" "<<address<<" "<<pin<<" "<<pass<<" "<<phone<<" "<<balance<<"\n";
         }
         file>>id>>name>>fname>>address>>pin>>pass>>phone>>balance; 
      }
      file.close();
      file1.close();
      // to remove file which doesn;t hold updated values in it 
      remove("bank.txt");

      // and the file created which has updated data is renamed as original 
      rename("bank1.txt" , "bank.txt");

      if(found==0) cout<<"\n\nUser ID can't Found......";
   }
}

void bank::withdraw(){
   //file1 to store the updated data 
   fstream file , file1;
   system("cls");
   string i;
   int found;
   float wdraw;
   cout<<"\n\n\t\tWithDraw Amount Option ";
   file.open("bank.txt" , ios::in);
   if(!file){
      cout<<"\nFile Opening Error....";
   }
   else{
      // to determine which user money should be Deposit 
      cout<<"\nEnter User ID : ";
      cin>>i;
      file.open("bank1.txt", ios::app|ios::out);
      file>>id>>name>>fname>>address>>pin>>pass>>phone>>balance; 
      while(!file.eof()){
         if(i==id){
            cout<<"\nEnter Amount for Withdraw : ";
            cin>>wdraw;

            // to check whther amount to withdraw we even have that much balance in account or not 
            if(wdraw<= balance) {
               balance-=wdraw;
               file1<<" "<<id<<" "<<name<<" "<<fname<<" "<<address<<" "<<pin<<" "<<pass<<" "<<phone<<" "<<balance<<"\n";
               cout<<"\nYour Amount "<<wdraw<<" Successfully Withdraw...";
            }
            else{
               cout<<"\nYour current Balance  "<<balance<<" is Less.....";
               file1<<" "<<id<<" "<<name<<" "<<fname<<" "<<address<<" "<<pin<<" "<<pass<<" "<<phone<<" "<<balance<<"\n";
            }
            found++;
         }
         else{
            file1<<" "<<id<<" "<<name<<" "<<fname<<" "<<address<<" "<<pin<<" "<<pass<<" "<<phone<<" "<<balance<<"\n";
         }
         file>>id>>name>>fname>>address>>pin>>pass>>phone>>balance; 
      }
      file.close();
      file1.close();
      // to remove file which doesn;t hold updated values in it 
      remove("bank.txt");

      // and the file created which has updated data is renamed as original 
      rename("bank1.txt" , "bank.txt");

      if(found==0) cout<<"\n\nUser ID can't Found......";
   }
}

void bank::transfer(){
   system("cls");
   fstream file , file1;
   string s_id , r_id;
   int found=0;
   float amount ;
   cout<<"\n\n\t\tPayment Transfer Operation";
   file.open("bank.txt" , ios::in);
   if(!file){
      cout<<"\nFile Opening Error.....";
   }
   else{
      cout<<"\nEnter Sender's User ID : ";
      cin>>s_id;
      cout<<"\nEnter Receiver's User ID : ";
      cin>>r_id;
      cout<<"\nEnter Ammount to be Tranferred : ";
      cin>>amount;
      file>>id>>name>>fname>>address>>pin>>pass>>phone>>balance; 
      while(!file.eof()){
         if(s_id==id && amount<=balance) found++;
         if(r_id==id) found++;
         file>>id>>name>>fname>>address>>pin>>pass>>phone>>balance;
      }
      file.close();
      if(found==2){
         file.open("bank.txt" , ios::in);
         file1.open("bank1.txt", ios::app|ios::out);
         file>>id>>name>>fname>>address>>pin>>pass>>phone>>balance;
         while(!file.eof()){
            if(s_id ==id) {
               balance-=amount;
               file1<<" "<<id<<" "<<name<<" "<<fname<<" "<<address<<" "<<pin<<" "<<pass<<" "<<phone<<" "<<balance<<"\n";
            }
            else if(r_id ==id){
               balance+=amount;
               file1<<" "<<id<<" "<<name<<" "<<fname<<" "<<address<<" "<<pin<<" "<<pass<<" "<<phone<<" "<<balance<<"\n";
            }
            else{
               file1<<" "<<id<<" "<<name<<" "<<fname<<" "<<address<<" "<<pin<<" "<<pass<<" "<<phone<<" "<<balance<<"\n";
            }
            file>>id>>name>>fname>>address>>pin>>pass>>phone>>balance;
         }
         file.close();
         file1.close();
         remove("bank.txt");
         rename("bank1.txt" , "bank.txt");
      }
      else{
         cout<<"\nBoth transaction User ID's not found....";
      }
   }
}

void bank::payment(){
   system("cls");
   fstream file , file1;
   string t_id, b_name ;
   int found =0;
   float amount ;
   SYSTEMTIME x;
   cout<<"\n\n\t\tBills Payment Option";
   file.open("bank.txt" , ios::in);
   if(!file){
      cout<<"\nFile Opening Error...";
   }
   else{
      cout<<"\nUser ID : ";
      cin>>t_id;
      cout<<"\nBill Name : ";
      cin>>b_name;
      cout<<"\nBill Amount : ";
      cin>>amount;
      file1.open("bank1.txt" , ios::app|ios::out);
      file>>id>>name>>fname>>address>>pin>>pass>>phone>>balance;
      while(!file.eof()){
         if(t_id==id && amount <=balance){
            balance-=amount;
            file1<<" "<<id<<" "<<name<<" "<<fname<<" "<<address<<" "<<pin<<" "<<pass<<" "<<phone<<" "<<balance<<"\n";
            found++;
         }
         else{
            file1<<" "<<id<<" "<<name<<" "<<fname<<" "<<address<<" "<<pin<<" "<<pass<<" "<<phone<<" "<<balance<<"\n";
         }
         file>>id>>name>>fname>>address>>pin>>pass>>phone>>balance;
      }
      file.close();
      file1.close();
      remove("bank.txt");
      rename("bank1.txt" , "bank.txt");
      if(found==1){
         GetSystemTime(&x);
         file.open("bill.txt" , ios::app|ios::out);
         file<<t_id<<" "<<b_name<<" "<<amount<<" "<<x.wDay<<"/"<<x.wMonth<<"/"<<x.wYear<<"\n";
         file.close();
         cout<<"\n"<<b_name <<" Bill Pay Successfully..";
      }
      else{
         cout<<"\nUser ID or Amount is Invalid...";
      }
   }
}

void bank ::search(){
   system("cls");
   fstream file;
   string t_id;
   int found=0;
   cout<<"\n\n\t\tSearch User Record";
   file.open("bank.txt" , ios::in);
   if(!file){
      cout<<"\nFile Opening Error....";
   }
   else{
      cout<<"\nUser ID : ";
      cin>>t_id;
      file>>id>>name>>fname>>address>>pin>>pass>>phone>>balance;
      while(!file.eof()){
         if(t_id==id){
            system("cls");
            cout<<"\nSearch User Record ";
            cout<<"\nUser ID : "<<id<<"\nName : "<<name<<"\nFather Name : "<<fname<<"\nAddress : "<<address<<"\nPin : "<<pin<<"\nPassword : "<<pass<<"\nPhone No. : "<<phone<<"\nCurrent Balance : "<<balance;
            found++;
         }
         file>>id>>name>>fname>>address>>pin>>pass>>phone>>balance;
      }
      file.close();
      if(found==0){
         cout<<"\nUser ID cannot be Found...";
      }
   }
}

void bank::edit(){
   system("cls");
   fstream file , file1;
   string t_id , n , fn , a , p , ph;
   int found=0 , pi;
   cout<<"\n\n\t\tEdit User Record";
   file.open("bank.txt" , ios::in);
   if(!file){
      cout<<"\n\nFile Opening Error...";
   }
   else{
      cout<<"\n\nUser ID : ";
      cin>>t_id;
      file1.open("bank1.txt" , ios::app|ios::out);
      file>>id>>name>>fname>>address>>pin>>pass>>phone>>balance;
      while(!file.eof()){
         if(t_id==id){
            cout<<"\nName : ";
            cin>>n;
            cout<<"\nFather Name : ";
            cin>>fn;
            cout<<"\nAddress : ";
            cin>>a;
            cout<<"\nPin Code (5 digit): ";
            cin>>pi;
            cout<<"\nPassword : ";
            cin>>p;
            cout<<"\nPhone No. : ";
            cin>>ph;
            file1<<" "<<id<<" "<<n<<" "<<fn<<" "<<a<<" "<<pi<<" "<<p<<" "<<ph<<" "<<balance<<"\n";
            cout<<"\nRecord Edit Successfully....";
         }
         else{
            file1<<" "<<id<<" "<<name<<" "<<fname<<" "<<address<<" "<<pin<<" "<<pass<<" "<<phone<<" "<<balance<<"\n";
         }
         file>>id>>name>>fname>>address>>pin>>pass>>phone>>balance;
      }
      file.close();
      file1.close();
      remove("bank.txt");
      rename("bank1.txt" , "bank.txt");
      if(found==0){
         cout<<"\nUser ID can't found....";
      }
   }
}

void bank::del(){
   system("cls");
   fstream file , file1;
   string t_id ;
   int found=0 ;
   cout<<"\n\n\t\tEdit User Record";
   file.open("bank.txt" , ios::in);
   if(!file){
      cout<<"\n\nFile Opening Error...";
   }
   else{
      cout<<"\n\nUser ID : ";
      cin>>t_id;
      file1.open("bank1.txt" , ios::app|ios::out);
      file>>id>>name>>fname>>address>>pin>>pass>>phone>>balance;
      while(!file.eof()){
         if(t_id==id){
            cout<<"\nRecord Deleted Successfully....";
         }
         else{
            file1<<" "<<id<<" "<<name<<" "<<fname<<" "<<address<<" "<<pin<<" "<<pass<<" "<<phone<<" "<<balance<<"\n";
         }
         file>>id>>name>>fname>>address>>pin>>pass>>phone>>balance;
      }
      file.close();
      file1.close();
      remove("bank.txt");
      rename("bank1.txt" , "bank.txt");
      if(found==0){
         cout<<"\nUser ID can't found....";
      }
   }
}

void bank::show_records(){
   system("cls");
   fstream file ;
   int found=0;
   cout<<"\n\n\t\t Show All User Records";
   file.open("bank.txt" , ios::in);
   if(!file){
      cout<<"\nFile Opening Error...";
   }
   else{
      cout<<"\n UserID  Name  FName  Pin  Password  balance  Address ";
      while(!file.eof()){
         cout<<"\n "<<id<<"  "<<name<<fname<<"  "<<pin<<"  "<<pass<<"  "<<balance<<"  "<<address;
         file>>id>>name>>fname>>address>>pin>>pass>>phone>>balance;
         found++;
      }
      file.close();
      if(found==0){
         cout<<"\nDtabase is Empty....";
      }
   }
}

void bank::show_payments(){
   system("cls");
   fstream file ;
   float amount ;
   int found=0 , c_month , c_date , c_year;
   cout<<"\n\n\t\t Show All Bill's Records";
   file.open("bill.txt" , ios::in);
   if(!file){
      cout<<"\nFile Opening Error...";
   }
   else{
      file>>id>>name>>amount>>c_date>>c_month>>c_year;
      cout<<"\n UserID  Name  Amount  Date  Month  Year ";
      while(!file.eof()){
         file>>id>>name>>amount>>c_date>>c_month>>c_year;
         found++;
      }
      file.close();
      if(found==0){
         cout<<"\nDtabase is Empty....";
      }
   }
}

void bank::user_balance(){
   system("cls");
   fstream file;
   string t_id , t_pa;
   int t_pi;
   char ch;
   int found=0;
   cout<<"\n\n\t\tUser Login & Check Balance";
   file.open("bank.txt" , ios::in);
   if(!file){
      cout<<"\n\nFile Opening Error....";
   }
   else{
      cout<<"\nUser ID : ";
      cin>>t_id;
      cout<<"\nPincode : ";
      cin>>t_pi;
      cout<<"\nPassword : ";
      for(int i=1 ; i<=5 ; i++){
         ch= getch();
         t_pa+=ch;
         cout<<"*";
      }
      file>>id>>name>>fname>>address>>pin>>pass>>phone>>balance;
      while(!file.eof()){
         if(t_id == id  && t_pi==pin && t_pa==pass){
            cout<<"\nYour Current Balance is "<<balance;
            found++;
         }
      }
      file.close();
      if(found==0){
         cout<<"\nUser ID , Pin & Password is Invalid....";
      }
   }
}

void bank::withdraw_atm(){
   system("cls");
   cout<<"\nWithdraw Amount ";
   fstream file , file1;
   char ch;
   string t_id , t_pa;
   int t_pi , found=0;
   float wdraw;
   file.open("bank.txt" , ios::in);
   if(!file){
      cout<<"\nFile Opening Error....";
   }
   else{
      // to determine which user money should be Deposit 
      cout<<"\nUser ID : ";
      cin>>t_id;
      cout<<"\nPincode : ";
      cin>>t_pi;
      cout<<"\nPassword : ";
      for(int i=1 ; i<=5 ; i++){
         ch=getch();
         t_pa+=ch;
         cout<<"*";
      }
      file.open("bank1.txt", ios::app|ios::out);
      file>>id>>name>>fname>>address>>pin>>pass>>phone>>balance; 
      while(!file.eof()){
         if(t_id==id && t_pi==pin && t_pa==pass){
            cout<<"\nEnter Amount for Withdraw : ";
            cin>>wdraw;

            // to check whther amount to withdraw we even have that much balance in account or not 
            if(wdraw<= balance) {
               balance-=wdraw;
               file1<<" "<<id<<" "<<name<<" "<<fname<<" "<<address<<" "<<pin<<" "<<pass<<" "<<phone<<" "<<balance<<"\n";
               cout<<"\nYour Amount "<<wdraw<<" Successfully Withdraw...";
               cout<<"\nYour Cuurent Balance is  "<<balance;
            }
            else{
               cout<<"\nYour current Balance  "<<balance<<" is Less.....";
               file1<<" "<<id<<" "<<name<<" "<<fname<<" "<<address<<" "<<pin<<" "<<pass<<" "<<phone<<" "<<balance<<"\n";
               cout<<"\nYour Cuurent Balance is  "<<balance;
            }
            found++;
         }
         else{
            file1<<" "<<id<<" "<<name<<" "<<fname<<" "<<address<<" "<<pin<<" "<<pass<<" "<<phone<<" "<<balance<<"\n";
         }
         file>>id>>name>>fname>>address>>pin>>pass>>phone>>balance; 
      }
      file.close();
      file1.close();
      // to remove file which doesn;t hold updated values in it 
      remove("bank.txt");

      // and the file created which has updated data is renamed as original 
      rename("bank1.txt" , "bank.txt");

      if(found==0) cout<<"\n\nUser ID can't Found......";
   }
}

void bank::check_details(){
   system("cls");
   cout<<"\nCheck Details Option";
   fstream file;
   char ch;
   string t_id , t_pa;
   int t_pi , found=0;
   file.open("bank.txt" , ios::in);
   if(!file){
      cout<<"\nFile Opening Error....";
   }
   else{
      // to determine which user money should be Deposit 
      cout<<"\nUser ID : ";
      cin>>t_id;
      cout<<"\nPincode : ";
      cin>>t_pi;
      cout<<"\nPassword : ";
      for(int i=1 ; i<=5 ; i++){
         ch=getch();
         t_pa+=ch;
         cout<<"*";
      }
      file>>id>>name>>fname>>address>>pin>>pass>>phone>>balance; 
      while(!file.eof()){
         if(t_id==id && t_pi==pin && t_pa==pass){
            cout<<"\nUser ID : "<<id<<"\nName : "<<name<<"\nFather Name : "<<fname<<"\nAddress : "<<address<<"\nPin : "<<pin<<"\nPassword : "<<pass<<"\nPhone No. : "<<phone<<"\nCurrent Balance : "<<balance;
            found++;
         }
         file>>id>>name>>fname>>address>>pin>>pass>>phone>>balance;
      }
      file.close();

      if(found==0) cout<<"\n\nUser ID can't Found......";
   }
}
int main(){
   bank obj;
   introduction();
   // obj.menu();
}