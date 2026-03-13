#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() 
{

    int n,i,j,k;
    scanf("%d", &n);
    int a=(n*2)-1;
  	// Complete the code to print the pattern.
    for(i=0;i<a;i++){
        for(j=0;j<a;j++){
            int min_dist = i;
            if (j < min_dist) min_dist = j;
            if (a - 1 - i < min_dist) min_dist = a - 1 - i;
            if (a - 1 - j < min_dist) min_dist = a - 1 - j;
            int val=n-min_dist;
            printf("%d ",val);
        }
        printf("\n");
    }
    return 0;
}
