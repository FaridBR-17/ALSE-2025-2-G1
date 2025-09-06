#include <iostream>
using namespace std;
struct Point {
    int x;
    int y;
};
int main()
{
    Point p1, p2;
    p1.x = 0;
    p1.y = 1;
    p2.x = 10; 
    p2.y = 5;
    char character = 't';
    int a = 89;
    float b =152461.98;
    cout<<"char + int: " << character+a<<endl;
    cout<<"float + int :" <<b+a<<endl;
    cout<<"float + int :" <<b+a<<endl;
    p2.x++;
    cout<<"p2 - x: " <<p2.x<<"y: "<<p2.y;
    int d= (int) b;
    a = p2.y++;
    cout<<"p2 - x: " <<p2.x<<"y: "<<p2.y;
    int c=++a;
    c+= 8;
    c*= 3;
    return 0;

}