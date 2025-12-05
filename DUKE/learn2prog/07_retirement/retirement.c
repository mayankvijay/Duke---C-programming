#include <stdio.h>
#include <stdlib.h>

struct _retire_info {
  int months;
  double contribution;
  double rate_of_return;
};

typedef struct _retire_info retire_info;

void print_balance(int ageMonths, double balance) {
  int years = ageMonths / 12;
  int months = ageMonths % 12;
  printf("Age %3d month %2d you have $%.2lf\n", years, months, balance);
}

// advance balance for a given phase (working or retired)
double apply_phase(int startAge,
                   double initial,
                   retire_info phase) {
  int age = startAge;
  double balance = initial;
  for (int m = 0; m < phase.months; m++) {
    print_balance(age, balance);
    balance += balance * phase.rate_of_return;
    balance += phase.contribution;
    age++;
  }
  return balance;
}
void retirement(int startAge,        // in months
                double initial,      // initial savings
                retire_info working, // info about working
                retire_info retired) // info about retirement
{
  // working phase
  double afterWork = apply_phase(startAge, initial, working);

  // retired phase
  int retiredStartAge = startAge + working.months;
  (void)apply_phase(retiredStartAge, afterWork, retired);
}

int main(void) {
  retire_info working;
  retire_info retired;

  working.months = 489;
  working.contribution = 1000;
  working.rate_of_return = 0.045 / 12;

  retired.months = 384;
  retired.contribution = -4000;
  retired.rate_of_return = 0.01 / 12;

  int startAge = 327;        // in months
  double initial = 21345.0;  // dollars

  retirement(startAge, initial, working, retired);

  return EXIT_SUCCESS;
}
