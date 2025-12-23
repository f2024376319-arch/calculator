#include <iostream>
using namespace std;

int main()
{
 int choice, var1, var2, result;
 cout<< " Display:"<<endl;
 cout<<" 1.Addition"<<endl<<" 2.Subtraction"<<endl<< " 3.Multiplication"<<endl<<" 4.Division"<<endl;
 cin>>choice;
 cout<< "Enter variable 1:";
 cin>> var1;
 cout<<"Enter varaible 2: ";
 cin>> var2;
 if(choice<1 || choice>4)
 {

     cout<<"Invalid number"<<endl;
     return 0;
 }
 if(choice==1)
 {
    result=var1+var2;
    cout<< result;
}
 else if(choice==2)
 {
     result=var1-var2;
     cout<< result;
 }
 else if(choice==3)
 {
     result=(var1*var2);
     cout<< result;
 }
 else if(choice==4)
 {
     result=(var1/var2);
     cout<< result;
 }
    return 0;
}
