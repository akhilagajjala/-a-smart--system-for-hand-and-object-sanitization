
#include <stdio.h>

int main()
{
    int hand, object;
    int moisture;
    int pump, fog, uv, blower;

    printf("SMART HAND AND OBJECT SANITIZATION\n");

    printf("Enter hand detection (1=Yes, 0=No): ");
    scanf("%d", &hand);

    printf("Enter moisture level (1=Available, 0=Low): ");
    scanf("%d", &moisture);

    printf("Enter object detection (1=Yes, 0=No): ");
    scanf("%d", &object);

    pump = 0;
    fog = 0;
    uv = 0;
    blower = 0;

    if (hand == 1 && moisture == 1)
    {
        pump = 1;
        fog = 1;

        printf("\nHand Sanitization Started\n");
        printf("Pump ON\n");
        printf("Fog Module ON\n");
    }
    else
    {
        printf("\nHand Sanitization Not Started\n");
    }

    if (object == 1)
    {
        uv = 1;
        blower = 1;

        printf("\nObject Sanitization Started\n");
        printf("UV LED ON\n");
        printf("Blower ON\n");
    }
    else
    {
        printf("\nNo Object Detected\n");
    }

    printf("\nSystem Status\n");
    printf("Pump: %d\n", pump);
    printf("Fog: %d\n", fog);
    printf("UV: %d\n", uv);
    printf("Blower: %d\n", blower);

    return 0;
}
