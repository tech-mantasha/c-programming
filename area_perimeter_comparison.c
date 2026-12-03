#include<stdio.h>
int main(){
  int l;
  printf ("enter length :") ;
  scanf("%d",&l);
  int b;
  printf("enter breath :");
  scanf("%d",&b);
  int a = l*b;
  int p = 2 * (l+b);
  if(a>p){
    printf(" area is greater than perimeter");
  }
  else if(a<p){
    printf ("area is less than perimeter");
  }
  if (a==p){
    printf ("area is equal to perimter");
  }
  return 0;
}