#include<stdio.h>
int main(){
  int true_val = 45;
  int yournum;
  bool cond = true;
  int tries = 0;
  printf("Select num");
  scanf("%i", &your num);
  printf(" Your number %i",yournum);
  while (cond! = false){
    if (yournum == true_val){
      cond = false;
    }
    else{
      tries = tries;
      int distance_from = true_val-yournum;
      printf("distance from is %i", distance_from);
      printf("Select num");
      scanf("%i", &your num);
    }
    
  }
  printf("Tries %i", tries);
}
