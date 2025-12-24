%% Plot

data = readmatrix('RC_transition.csv')
plot (data(:,1),data(:,2));
xlabel ("Times(s)");
ylabel("Voltage(V) ");
grid on;

