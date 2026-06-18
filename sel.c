#include<stdio.h>

int main (){
    int array [] = {4,1,6,2,3,7};
    int n = 6;   

    for(int i = 0 ; i < n-1; i++){
        for (int j = 0+i ;j < n-1 ; j++ ){
            //    capture iteration of small
            int s;
            int it ;
              s = array[i];
            if(array[j+1]<s){
                
           s = array[j+1];
           it = j+1;
            int copy = array[i];
           array[i] = array[it];
           array[it] = copy;
            }
        }
    }

    for(int i = 0 ; i < n; i++){
        printf("[%d]",array[i]);
    }

    return 0;
}
// code ready to push on git hub  cyber angel --sunny