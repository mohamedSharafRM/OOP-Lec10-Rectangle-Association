#include <iostream>
#include <cmath>
using namespace std;

class Point
{
    int x;
    int y;

    public:
    Point()
    {
        x = y = 0;
    }

    Point(int m)
    {
        x = y = m;
    }

    Point(int m , int n)
    {
        x = m;
        y = n;
    }

    void SetX(int m)
    {
        x = m;
    }

    void SetY(int n)
    {
        y = n;
    }

    int GetX()
    {
        return x;
    }

    int GetY()
    {
        return y;
    }
};

class Rectangle_A
{
    Point *p1 , *p2;
    int length , width;

    public:
    Rectangle_A()
    {
        p1 = p2 = NULL;
        length = width = 0;
    }

    Rectangle_A(Point *pa , Point *pb)
    {
        p1 = pa;
        p2 = pb;

        if(p1 != NULL && p2 != NULL)
        {
            length = abs(p2 -> GetX() - p1 -> GetX()); 
            width = abs(p2 -> GetY() - p1 -> GetY());
        }
        else
        {
            length = width = 0;
        }
    }

    void SetP1(Point *p)
    {
        p1 = p;
        if(p1 != NULL && p2 != NULL)
        {
            length = abs(p2 -> GetX() - p1 -> GetX()); 
            width = abs(p2 -> GetY() - p1 -> GetY());
        }
        else
        {
            length = width = 0;
        }
    }

    void SetP2(Point *p)
    {
        p2 = p;
        if(p1 != NULL && p2 != NULL)
        {
            length = abs(p2 -> GetX() - p1 -> GetX()); 
            width = abs(p2 -> GetY() - p1 -> GetY());
        }
        else
        {
            length = width = 0;
        }
    }

    Point* GetP1()
    {
        return p1;
    }

    Point* GetP2()
    {
        return p2;
    }

    int GetArea()
    {
        return length * width;
    }
};

int main()
{
    Rectangle_A rect;
    Point pt1(7);
    Point pt2(4 , 11);
    Point pt3(9);
    rect.SetP1(&pt2);
    rect.SetP2(&pt3);
    cout << "Area = " << rect.GetArea() << endl;

    rect.SetP1(&pt1);
    cout << "Area = " << rect.GetArea() << endl;
    
    return 0;
}