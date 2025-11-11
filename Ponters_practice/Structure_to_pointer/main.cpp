#include <iostream>
#include<stdio.h>
#include<stdlib.h>

using namespace std;
struct Rectangle
{

    int length;
    int breadth;
};

int main()
{
    /*int Area;
    struct Rectangle r;
    r.length=20;
    r.breadth=10;
    Area=(r.length*r.breadth);
    cout<<Area<<endl;

    printf("%d",Area);
    */

    /*pointer to structure*/

   /* Rectangle r={10,5};
    Rectangle *p=&r;
    cout<<p->breadth<<endl;
    cout<<p->length<<endl;
    */

    /*when we use normal variable for access structure .we must use dot operator
    and pointer used -> arrow for access structure
    */
    /*access from heap */
    Rectangle *p;

    //p=(struct Rectangle*)malloc(sizeof(struct Rectangle));
    //in C++ dynamic memory allocation
    p=new Rectangle;
    p->length=15;
    p->breadth=7;
    cout<<p->breadth<<endl;
    cout<<p->length<<endl;

    return 0;
}
