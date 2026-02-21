#include<iostream>
using namespace std;
class Student
{
   int roll;
   string name;
   public:
   //parametarised constructor
   Student(int r,string n)
   {
    roll=r;
    name=n;
   }
   void display()
   {
    cout<<"roll :"<<roll<<endl;
    cout<<"name :"<<name<<endl;
   }
};
int main()
{
   Student s=Student(517,"jashu");
   s.display();
   
}