#include <iostream>
using namespace std;

class Calculator
{
public:
    float add(float x, float y)
    {
        return x + y;
    }

    float add(float x, float y, float z)
    {
        return x + y + z;
    }
};

int main()
{
    Calculator cal;

    cout << "The addition is: " << cal.add(3, 7) << endl;

    cout << "The addition is: " << cal.add(2, 3, 7) << endl;

    return 0;
}
