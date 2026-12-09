//algorithm :
//1. start 
//2. Create base class person
//3. create derived class student
//4. create multilevel dervied class result 
//5. accept data 
//6. display inherited data 
//7. stop 

//C++ program :
#include<iostream>
using namespace std ;
class person 
{
    protected :
    string name :
    public :
    void getname() 
    {
        cin >>name ;

    };
    class student :
    public person 
    {
        protected :
        int roll :
        public :
        void getRoll()
        {
            cin >> roll ;
        }
    };
    class resullt : public student 
    {
        float marks ;
        public:
        void getMarks()
        {
            cin >> marks ;
        }
    
    }
    int main()
    {
        result r ;
        r.getname();
        r.getRoll();
        r.getMarks();
        r.display();
    }
}
