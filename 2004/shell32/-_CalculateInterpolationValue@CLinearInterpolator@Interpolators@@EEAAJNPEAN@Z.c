/*
 * XREFs of ?_CalculateInterpolationValue@CLinearInterpolator@Interpolators@@EEAAJNPEAN@Z @ 0x1805872C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Interpolators::CLinearInterpolator::_CalculateInterpolationValue(
        Interpolators::CLinearInterpolator *this,
        double a2,
        double *a3)
{
  __int64 result; // rax

  *a3 = 0.0;
  result = 0LL;
  *a3 = (*((double *)this + 2) - *((double *)this + 1)) / *((double *)this + 4) * (a2 - *((double *)this + 3))
      + *((double *)this + 1);
  return result;
}
