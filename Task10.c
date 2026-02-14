#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int main(){

    int distance;
    scanf("%d", &distance);
    while (distance <20 ){
        if (distance < 10 ) printf("STOP! OBJECT DETECTED\n");
        else printf("SLOW DOWN! Object nearby\n");
        printf("Waiting... obstacle is too close.\n");
        printf("Enter new distance: ");
        scanf("%d", &distance);
    }
    printf("Obstacle clear. Resuming..\n");
    if( distance >= 50){
        printf("Clear. Full speed.\n");
        for(int i = 0 ; i <= 250 ; i+=25 ){
            printf("Motor Speed: %d\n", i);
        }

        printf("Motor Speed: 255\n");
        printf("MOTOR AT FULL POWER.\n");
    }

}