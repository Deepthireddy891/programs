#include<stdio.h>
int areaofrec(int length,int breadth);{
int area=length*breadth;
return area;
}
int main();{
    int l=10,b=5;
    int area=areaofrec(l,b);
    printf("%d\n",area);
}
