#include <stdio.h>
#include <stdlib.h>
int main(){
    int i,low,high,mid,n,bookid,shelf[100];
    printf("enter number of books");
    scanf("%d",&n);
    printf("Enter thr books id's in ascending order");
    for(i=0;i<n;i++){
        scanf("%d",&shelf[i]);
    }
        printf("Enter book id to be searched");
        scanf("%d",&bookid);
        low = 0;
        high = n-1;
        mid = (low+high)/2;
        while(low<=high){
            if(shelf[mid]<bookid){
                     low = mid + 1;
            }
            else if(shelf[mid]==bookid){
                printf("\n BOOKID %d is available on the shelf at location %d \n",bookid,mid+1);
                break;
            }
            else{
                high = mid-1;
            }
            mid = (low+high)/2;
    }
    if (low>high){
        printf("\n Not found ! BOOOKID %d isn't available on the shelf \n",bookid);
    }
    return 0;
}
