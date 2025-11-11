#include <iostream>
#include<stdio.h>
#include<stdlib.h>//malloc (_ ) function include stdlib.h  header file

using namespace std;

int main()
{
    /* int a=10;
    int *p;//declaration
    * star only used for declaration and derefferencing
    pointer initialization do not use *
   p=&a;
    cout<<a<<endl;
    printf("using pointer %d",*p);//derefferencing
    */

    //Array access with pointers which is  allocated memory  in stack

   /*
    int A[5]={2,4,6,8,10};
    int *p;
    p=A;//pointer store address of arrys
    //&A is wrong for storing Array address
    //p=A is correct way of storing address of array
    //other way storing address of arry is p=A[0]
    //printf("%d",p);

    for(int i=0;i<5;i++)
        cout<<p[i]<<endl;//here p is act like name of an array
        */


    //Array access with pointers which is  allocated memory  in heap
      int *p;
      //in C
      //p=(int *)malloc(5*sizeof(int));//create an arry in heap
      //in C++
      p=new int[5];//here new is alternative of malloc()
      p[0]=10;p[1]=15; p[2]=14; p[3]=21;p[4]=31;//initalized value array in heap
      for(int i=0;i<5;i++)
        cout<<p[i]<<endl;
        delete [] p;
        free(p);

   return 0;
}
