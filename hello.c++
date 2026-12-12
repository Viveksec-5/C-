#include <iostream>

using namespace std;
class employee
{

private:
    int a, b, c; // private always

public:
    int d, e;
    void setData(int a1, int b1, int c1); // declaration
    void getData()
    {
        cout << "The value of a is " << a << endl;
        cout << "The value of b is " << b << endl;
        cout << "The value of c is " << c << endl;
        cout << "The value of d is " << d << endl;
        cout << "The value of e is " << e << endl;
    }
};

void employee::setData(int a1, int b1, int c1)
{
    a = a1;
    b = b1;
    c = c1;
}
int main()
{
    //here a,b,c can not be access directly becz of they are private data 
   employee vivek;
   vivek.d = 5;
   vivek.e = 6;
   vivek.setData(1,2,4);
   vivek.getData(); //print the values
    return 0;
}