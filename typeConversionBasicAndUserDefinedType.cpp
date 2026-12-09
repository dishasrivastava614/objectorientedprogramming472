//Algorithm:
//1. Start
//2. Create Distance class
//3. Define Constructor for conversion
//4. Convert int to object
//5. Display value
//6. Stop


//C++  Program:
#include <iostream>
using namespace std ;
class Distance 
{
int meter ;
public :
	Distance (int m ) {
meter = m ;
}
void display ()
{
    cout << meter << "meter";
}
};
int main()
{
    Distance d = 100 ;
    d.display();
}
