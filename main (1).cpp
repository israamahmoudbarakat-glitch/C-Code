#include<iostream>
using namespace std;
int main()
{
//المتغيرات
int x=0;
string name="Name";    
string server="Server";
string email="Email";
double number=00.00;    
float number1=0.0;    
char Server='H';    
//تسجيل دخول اللاعب    
cout<<"Your Name\n";    
cin>>name;    
cout<<"\nYour Age\n";    
cin>>x;    
cout<<"\nYour Server\n";    
cin>>server;    
cout<<"\nYour email\n";    
cin>>email;    
//بداية اللعبة
cout<<"\n                       Start Game"<<endl;                                 
cout<<"Scary Teacher:Answer The Exam-Haahahahahahahahahahahahaha"<<endl;                          
cout<<"Super:I will cheat from the compiler(Say to his self)"<<endl;    
//العمليات الحسابية+باقي اللعبة    
cout<<"Super: Hard quesion i will ask the compiler.....The answer is ";
cout<<(3*4/7+x-x*0+100%7)<<endl;   
cout<<"Scary Teacher:Answer The next Exam little boy-Haahahahahahahahahahahahaha"<<endl;    
//     ||     و      &&    و     ==    <  و   >     <=  و  >=
cout<<"Scary teacher:Say 1 if it is true say 0 if it is wrong";
cout<<(2+x  >=   6)<<endl;    
cout<<(2-x  <=   6)<<endl;    
cout<<(50+x  ==   6)<<endl;        
cout<<(50+x  ||   6)<<endl;    
cout<<(50*x  &&   6)<<endl;    
cout<<"Super:Yes i finish my exam with the compilar";        
//if      nested if        else if         else    
cout<<"Scary teacher:Okay little boy..... i will give you a hard a super hard exam. ";
x=3;
int a=4;
int v=101;
if(a==1*5)    
{if(a==5)
cout<<"Super : I answer quesion 1";    
    
}    
else if(x=0)    
{cout<<"Super : I answer quesion 2 ";    
}    
else    
{cout<<"I finish exam"<<endl;    
}   
return 0;}