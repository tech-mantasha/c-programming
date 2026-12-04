#include<stdio.h>
int main(){
  int cp;
  
  printf("enter a cost price :" );
  scanf("%d",&cp);
   int sp;
  
  printf("enter a selling price :" );
  scanf("%d",&sp);
  if(sp > cp){
    printf("profit");
  }
  else if(sp < cp){
    
    printf("loss");
  }
  if (sp==cp){
    printf("no loss ,no profit ");
  }
  return 0;
}