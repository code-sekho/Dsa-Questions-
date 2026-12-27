// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>

int main() {

   //  no of rows 
    int n = 3 ;
    for(int i =0;i<2*n-1;i++){
        for(int j =0;j<2*n;j++){
            if(j==i || j==2*n-i-2){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
