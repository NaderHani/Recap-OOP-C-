#include <iostream>

using namespace std;

// Abstraction
class AbstractedEmployee{
    virtual void SetForPromo()=0;
};

// Classes
class Employee:AbstractedEmployee{
// access modifiers
// Encapsulation
private:
    string Company;
    int Age;
protected:
    string Name;
public:
    // Setters
    void setName(string name){
        Name = name;
    }
    void setCompany(string company){
        Company = company;
    }
    void setAge(int age){
        Age = age;
    }
    // getters
    string getName(){
        return Name;
    }
    string getCompany(){
        return Company;
    }
    int getage(){
        return Age;
    }
    // Constructors
    Employee(string name,string company,int age){
        Name = name;
        Company = company;
        Age = age;
    }
    // Methods
    void MyData(){
    cout<<"Name -"<<Name<<endl;
    cout<<"Company -"<<Company<<endl;
    cout<<"Age -"<<Age<<endl;
    }
    // Abstraction function
    void SetForPromo(){
        if(Age>=18){
            cout<< "Our Employee "<<Name<< " should have promo"<<endl;
        }
        else
            cout<<"no promo Valid to that person"<<endl;
    }

    virtual void work(){
    cout<< Name << " is checking an email and working on some tasks"<<endl;
    }
};

// inheritance class
// it's public to can see all Employee class methods
class Developer:public Employee {
public:
     string FavProgrammingLang;
     Developer(string name,string company,int age,string favprogramminglang):Employee( name, company, age){
         FavProgrammingLang = favprogramminglang;
     }
     void DevData(){

     cout <<"Dev Name - "<<Name<<endl;
     cout <<"Dev Company - "<< getCompany()<<endl;
     cout <<"Dev Age - "<< getage()<<endl;
     cout <<"Dev FavProgLang - "<< FavProgrammingLang<<endl;
     }
     void work(){
    cout<< Name << " have some coding tasks with "<<FavProgrammingLang<<endl;
    }
};

class Testers: public Employee {
public:
    string BugName;
    int BugId;

    Testers(string name,string company,int age,string bName, int bID):Employee(name,company,age){
        BugName = bName;
        BugId = bID;
    }
    void TestingData(){
        cout<<"Tester "<< Name << " Have found a bug with name "<<BugName<<" and it's number "<<BugId<<endl;
    }
    void work(){
    cout<< Name << " doing some reports to the platform to find defects"<<endl;
    }
};
// Main Class
int main()
{
    // Normal Object
    Employee emp1 = Employee("nader","CS",18);
    // Calling methods
    emp1.MyData();
    // Encapsulated setter
    emp1.setName("Ninga man");
    // Abstraction calling function
    emp1.SetForPromo();
    // Encapsulated getter
    cout<<emp1.getName()<<" is "<<emp1.getage()<<endl;

    // inheritance object
    Developer dev = Developer("Nader","Google",22,"C++") ;
    dev.DevData();
    dev.SetForPromo();
    cout<<"------------------------"<<endl;
    Testers test = Testers("Ahmed", "Amazon",25,"Password Attack",1232);
    test.TestingData();
    test.SetForPromo();
    cout<<"------------------------"<<endl;
    Employee* p1 = &dev;
    Employee* p2 = &test;
    p1->work();
    p2->work();

    return 0;
}
