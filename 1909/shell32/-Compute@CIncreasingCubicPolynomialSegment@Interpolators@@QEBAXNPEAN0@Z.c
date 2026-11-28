/*
 * XREFs of ?Compute@CIncreasingCubicPolynomialSegment@Interpolators@@QEBAXNPEAN0@Z @ 0x18055C19C
 * Callers:
 *     ?SolveRootUsingBisection@CIncreasingCubicPolynomialSegment@Interpolators@@QEBANNNN@Z @ 0x18055C2A0 (-SolveRootUsingBisection@CIncreasingCubicPolynomialSegment@Interpolators@@QEBANNNN@Z.c)
 *     ?_SolveTForOffsetFraction@CCubicBezierLinearInterpolator@Interpolators@@AEAAJNPEAN@Z @ 0x18055C4A0 (-_SolveTForOffsetFraction@CCubicBezierLinearInterpolator@Interpolators@@AEAAJNPEAN@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Interpolators::CIncreasingCubicPolynomialSegment::Compute(
        Interpolators::CIncreasingCubicPolynomialSegment *this,
        double a2,
        double *a3,
        double *a4)
{
  double v4; // xmm2_8
  double v5; // xmm3_8
  double v6; // xmm4_8
  double v7; // xmm0_8
  double v8; // xmm1_8

  v4 = *((double *)this + 1) * (a2 * a2);
  v5 = a2 * a2 * *(double *)this;
  v6 = (*((double *)this + 1) + *((double *)this + 1)) * a2;
  v7 = v5 * a2;
  v8 = *((double *)this + 2) * a2;
  *a4 = v6 + v5 * 3.0 + *((double *)this + 2);
  *a3 = v4 + v7 + v8 + *((double *)this + 3);
}
