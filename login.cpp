#include<iostream>
#include<string>
#include<fstream>
using namespace std;


class Login
{
    string username,Email,password;
    fstream file;
    public:
    void login();
    void signup();
    void forget_password();
}obj;
int main()
{
   char choice;
   cout<<"1. login";
   cout<<"2. signup";
   cout<<"3. forget password";
   cout<<"4. exit";
        cin>>choice;
   cin.ignore(numeric_limits<streamsize>::max(), '\n'); // ✅ clear buffer properly
switch (choice)
   {
       
   case '1':
    obj.login();
    break;
   case '2':
    obj.signup();
    break;
   case '3':
    obj.forget_password();      
    break;
   case '4':
    return 0;
    break;
   default:
   cout<<"Invalid choice";
    break;
   }

    return 0;
}
void Login::login()
{
    string user,pass;
    cout<<"------login------"<<endl;
    cout<<"Enter your username  "<<endl;
    getline(cin,user);
    cout<<"Enter your password  "<<endl;
    getline(cin,pass);
    file.open("login.txt",ios::in);
    getline(file,username,'*');
    getline(file,Email,'*');
    getline(file,password,'\n');
    while (!file.eof())
    {
        if(user==username )
        {
            if(pass==password)
            {
                cout<<"Login successful";
                cout<<"Welcome "<<username;
                cout<<"Your email is "<<Email;
            }
            else
            {
                cout<<"Invalid password";
            }
            
        }
        getline(file,username,'*');
        getline(file,Email,'*');
        getline(file,password,'\n');
    }
    cout<<"Invalid username or password";
}
void Login::signup()
{
    cout<<"\n Enter your username  "<<endl;
    getline(cin,username);
    cout<<username<<endl;
    cout<<"Enter your Email  "<<endl;
    getline(cin,Email);
    cout<<"Enter your password  "<<endl;
    getline(cin,password);
    file.open("login.txt",ios::out|ios::app);
    file<<username<<"*"<<Email<<"*"<<password<<endl;
    file.close();
    cout<<"Signup successful";
}
void Login::forget_password()
{
    string user,Email1;
    cout<<"Enter your username  ";
    getline(cin,user);
    cout<<"Enter your Email  ";
    getline(cin,Email1);
    file.open("login.txt",ios::in);
    getline(file,username,'*');
    getline(file,Email,'*');
    getline(file,password,'\n');
    while (!file.eof())
    {
        if(user==username )
        {
            if(Email1==Email)
            {
                cout<<"Your password is "<<password;
            }
            else
            {
                cout<<"Invalid Email";
            }
        }
        getline(file,username,'*');
        getline(file,Email,'*');
        getline(file,password,'\n');
    }
}
