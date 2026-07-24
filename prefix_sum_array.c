#include <stdio.h>  

int main() 

{ 

    int n, i;  

    scanf("%d", &n);  

    int arr[n]; 

    int prefix[n];  

    for (i = 0; i < n; i++) 

    { 

        scanf("%d", &arr[i]); 

    }  

    prefix[0] = arr[0];  

    for (i = 1; i < n; i++) 

    { 

        prefix[i] = prefix[i - 1] + arr[i]; 

    } 

    for (i = 0; i < n; i++) 

    { 

        printf("%d ", prefix[i]); 

    }  

    return 0; 

} 