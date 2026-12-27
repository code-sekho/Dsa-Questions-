

#include <stdio.h>

int main() {

    int n = 3;
    for(int i =0;i<n;i++){
    //  inner loop 
        for(int j = 0;j<2*n;j++){ 
            //  print the stars 
            if(j==i || j== 2*n-i-2){
                printf("*");
            }
                //  print the spaces 
                
            else{
                printf(" ");
            }
        }
        //  move forward to next line 
        printf("\n");
    }
    return 0;
}
