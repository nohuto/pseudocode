/*
 * XREFs of ??0CCubicBezierLinearInterpolator@Interpolators@@QAE@NNNNNNNN@Z @ 0x69D0EBD2
 * Callers:
 *     ?_CreateBezierInterpolator@COperationStatusService@@AAEJNNPAPAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x69B234CD (-_CreateBezierInterpolator@COperationStatusService@@AAEJNNPAPAVCTileAnimationInterpolator@Interp.c)
 * Callees:
 *     <none>
 */

Interpolators::CCubicBezierLinearInterpolator *__thiscall Interpolators::CCubicBezierLinearInterpolator::CCubicBezierLinearInterpolator(
        Interpolators::CCubicBezierLinearInterpolator *this,
        double a2,
        double a3,
        double a4,
        double a5,
        double a6,
        double a7,
        double a8,
        double a9)
{
  Interpolators::CCubicBezierLinearInterpolator *result; // eax
  double v10; // st3
  double v11; // rtt
  double v12; // st3
  double v13; // [esp+0h] [ebp-8h]

  result = this;
  *((double *)this + 4) = 0.0;
  *((double *)this + 5) = a2;
  *((double *)this + 6) = a3;
  *((double *)this + 7) = a4;
  *((double *)this + 8) = a5;
  *(_DWORD *)this = &Interpolators::CCubicBezierLinearInterpolator::`vftable';
  v13 = a4 + (a6 - a8) * 3.0 - a2;
  *((double *)this + 9) = v13;
  v10 = (a8 - (a6 + a6) + a2) * 3.0;
  *((double *)this + 10) = v10;
  v11 = v10;
  v12 = (a6 - a2) * 3.0;
  *((double *)this + 11) = v12;
  *((double *)this + 12) = a2;
  *((double *)this + 13) = a5 + (a7 - a9) * 3.0 - a3;
  *((double *)this + 14) = (a9 - (a7 + a7) + a3) * 3.0;
  *((double *)this + 15) = 3.0 * (a7 - a3);
  *((double *)this + 16) = a3;
  *((double *)this + 18) = v13;
  *((double *)this + 19) = v11;
  *((double *)this + 20) = v12;
  return result;
}
