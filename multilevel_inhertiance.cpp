#include<bits/stdc++.h>
using namespace std;
class Person {
    public :
    string name ;
    int age;
    Person(string name ,int age){
       this -> name=name;
       this -> age =age;
       cout<<"person coustructer is called"<<endl; 
    }
};
class Student: public Person{
    public:
        int rollnum;
        Student(string name,int age,int rollnum) : Person (name,age){
            this->rollnum=rollnum;
            cout<<"Student constructor is called"<<endl;
        }
};

class College:public Student{
    public :
    string branch;
    string college_name;
    College(string name ,int age ,int rollnum,string branch,string college_name) : Student (name,age,rollnum){
        this->branch=branch;
        this->college_name=college_name;
        cout<<"College constructor is called "<<endl;
    }
    void show (){
        cout<<"Name"<<name<<endl;
        cout<<"age"<<age<<endl;
        cout<<"rollnum"<<rollnum<<endl;
        cout<<"branch"<<branch<<endl;
        cout<<"Collegename"<<college_name<<endl;
    }
};

int main(){
    College obj("Gopi",17,324,"CSE","ADITYA UNIVERSITY");
    obj.show();
    return 0;
}