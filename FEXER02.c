#include <stdio.h>

int main(){
    float sls, cmsion, gP;
    float RP = 1000.00;

    printf("Enter weekly sales:");
    scanf("%f", &sls);

    if (sls > 5000) {
        cmsion = sls * 0.097;
    } else {
        cmsion = 250.00;
    }

    gP = RP + cmsion;

    printf("Regular Pay: %.2f\n", RP);
    printf("Weekly Sales: %.2f\n", sls);
    printf("Commission: %.2f\n", cmsion);
    printf("Gross Pay: %.2f\n", gP);

    return 0;

}
