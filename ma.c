#include <stdio.h>
#include <stdlib.h>
void sortDecendingRecursive(float scores[],int n){
    if (n<=1){
        return;
    }
    for (int i=0;i<n-1;i++){
        if (scores[i]<scores[i+1]){
            float temp = scores[i];
            scores[i] = scores[1+1];
            scores[i+1] = temp;
        }
    }
    sortDecendingRecursive(scores,n-1);
}
int main(){
    int n;
    printf("Enter number of students");
    if(scanf("%d",&n)!=1||n<=0){
        printf("Invaild number of students");
        return 1;
    }
    float scores[n];
    printf("Enter the scores of  %d students",n);
    for(int i=0;i<n;i++){
        scanf("%f",&scores[i]);
    }
    sortDecendingRecursive(scores,n);
    printf("\n...100m Race Result Sheet(Highest to lowest)...\n");
    for(int i=0;i<n;i++){
        printf("Rank %d : %.2f\n",i+1,scores[i]);
    }
    return 0;
}

