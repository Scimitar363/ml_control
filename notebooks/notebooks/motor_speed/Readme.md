# DC Motor Speed: System Identification and Control

A simulated first-order DC motor (gain 150, time constant 0.9 s) with added noise.

## What I did

- Fitted the motor model to noisy data with SciPy `curve_fit`
- Controlled the speed with a PI controller, a 12 V limit and anti-windup
- Trained a small PyTorch network (1-16-1, Tanh) on the same data

## Results

| Model | MSE against noisy data |
|---|---|
| curve_fit | 7.91 |
| Neural network | 8.53 |


![Comparison plot](comparison.png)

## Conclusion

curve_fit performed slightly better because it was given the motor equation. The network learned the curve from data alone, which is useful when the equation is unknown.

## How to run

Install `numpy`, `scipy`, `matplotlib` and `torch`, then run all cells in `motor_speed.ipynb`.