#include <stdio.h>
#include <math.h>

int main(void)
{
	double a, b, c, x1, y1;
	double d;
	
	printf("ax+by+c=0과 P(x₁, y₁) 사이의 거리 d 구하기\n");
	printf("a, b, c, x₁, y₁순서로 입력 : ");
	scanf("%lf %lf %lf %lf %lf", &a, &b, &c, &x1, &y1);
	
	d = abs(a * x1 + b * y1 + c) / sqrt(a * a + b * b);
	
	printf("d = %f", d);
	
	return 0;
}
