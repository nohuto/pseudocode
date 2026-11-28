/*
 * XREFs of sub_180587990 @ 0x180587990
 * Callers:
 *     sub_180587B90 @ 0x180587B90 (sub_180587B90.c)
 * Callees:
 *     sub_180587880 @ 0x180587880 (sub_180587880.c)
 */

// local variable allocation has failed, the output may be wrong!
__m128 __fastcall sub_180587990(double *a1, double a2, double a3, double a4)
{
  int v4; // edx
  __int128 v5; // xmm6
  double v6; // xmm8_8
  __int128 v7; // xmm7
  double *v8; // r11
  char v9; // r10
  int v10; // edx
  double v11; // xmm1_8
  double v13; // [rsp+68h] [rbp+10h] BYREF
  double v14; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  v5 = *(_OWORD *)&a4;
  v6 = a3;
  v7 = *(_OWORD *)&a2;
  v8 = a1;
  v9 = 1;
  if ( a3 - a2 > 0.000001 )
  {
    do
    {
      if ( v4 >= 100 || !v9 )
        break;
      sub_180587880(v8, *(double *)&v5, &v14, &v13);
      v11 = fabs(v14);
      if ( v11 < 0.000001 )
      {
        v9 = 0;
      }
      else
      {
        if ( v14 <= 0.0 )
          v7 = v5;
        else
          v6 = *(double *)&v5;
        if ( v11 * 0.000001 >= fabs(v13)
          || (*(double *)&v5 = *(double *)&v5 - v14 / v13,
              (int)(*(double *)&v5 - *(double *)&v7) > (unsigned int)(int)(v6 - *(double *)&v7)) )
        {
          *((_QWORD *)&v5 + 1) = *((_QWORD *)&v7 + 1);
          *(double *)&v5 = (*(double *)&v7 + v6) * *(double *)"";
        }
      }
      v4 = v10 + 1;
    }
    while ( v6 - *(double *)&v7 > 0.000001 );
  }
  return (__m128)v5;
}
