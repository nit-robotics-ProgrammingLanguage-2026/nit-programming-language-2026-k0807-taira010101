#define _DEFAULT_SOURCE
#define _USE_MATH_DEFINES
#include <math.h>
#include <stdio.h>

void to_polar(double x, double y, double *r, double *theta)
{
    *r = hypot(x, y);
    *theta = atan2(y, x) * (180.0 / M_PI);
}

int main(void)
{
    double x, y, radius, angle;
    if (scanf("%lf %lf", &x, &y) != 2)
        return 0;
    to_polar(x, y, &radius, &angle);
    printf("%.3f,%.2f", radius, angle);
    return 0;
}
