#include<iostream>
#include<cmath>
#include<fstream>


using namespace std;

int main()
{
	double R, C, V_s;
	double V_c, t_max, t_step;

	cout << "Enter the vaue of Resistor: ";
	cin >> R;

	while(R <= 0) 
	{
		cout << "Enter the vaue of Resistor: ";
		cin >> R;
	}

	double C_input;
	int units;

	cout << "Enter the value of Capacitor: ";
	cin >> C_input;

	while (C_input <= 0) 
	{
		cout << "Enter the value of Capacitor: ";
		cin >> C_input;
	}


	cout << "Selected unit: \n";
	cout << "1 - Farads (F)\n";
	cout << "2 - milliFarads (mF)\n";
	cout << "3 - microFarads (uF)\n";
	cout << "4 - nanoFarads (nF)\n";
	cout << "5 - picoFarads (pF)\n";
	cin >> units;


	switch (units)
	{
	case 1: C = C_input; break;
	case 2: C = C_input * 1e-3; break;
	case 3: C = C_input * 1e-6; break;
	case 4: C = C_input * 1e-9; break;
	case 5: C = C_input * 1e-12; break;
	default:
		cout << " Invalid unit selection\n";
		return 1;
	}

	cout << "Capacitor value : " << C << "\n";

	cout << "Enter the value of Source voltage: ";
	cin >> V_s;

	while ( V_s <= 0)
	{
		cout << "Enter the value of Source voltage: ";
		cin >> V_s;
	}

	cout << "Enter the value of time (sceonds): ";
	cin >> t_max;

	while (t_max <= 0)
	{
		cout << "Enter the value of time (seconds): ";
		cin >> t_max;
	}

	cout << "Enter the value step of time (seconds): ";
	cin >> t_step;

	while (t_step <= 0)
	{
		cout << "Enter the value step of time (seconds): ";
		cin >> t_step;
	}

	double tau = R * C;

	ofstream file("RC_transition.csv");
	file << "Time(s),Voltage(V)\n";

	cout << "\n Time(s)\t Voltage(V) \n";


	for (double t = 0; t <= t_max; t += t_step)
	{
		V_c = V_s * (1 - exp(-t / (R * C)));

		cout << t << "\t\t" << V_c << endl;
		file << t << "," << V_c << "\n";
	}

	file.close();

	cout << "\nData exported to RC_Transition.csv\n";
	return 0;

}