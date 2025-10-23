//Cprogram for calculating fare
/*
 * Name:Amani Munga Tunje
 * Reg:CT100/G/26225/25
 * Discription:calculating fare
 * fare is Ksh per kilometer
 */

#include <stdio.h>
#include <math.h>

//main fuction 
int main() 
{
    //variable declaration and initialisation
    int distance;
    int fare=50;//ksh per kilometer
    int total_fare;
    
    //prompt user to enter distance
    printf("Enter your distance covered(km)\t");
    scanf("%d",&distance);
    
    //culcutating the total fare
    total_fare = distance * fare;
    
    //prompt output of the total fare
    printf("The total fare of tour journey is Ksh%d\n",total_fare);
    return 0;
}