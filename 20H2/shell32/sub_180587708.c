/*
 * XREFs of sub_180587708 @ 0x180587708
 * Callers:
 *     sub_18030C968 @ 0x18030C968 (sub_18030C968.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180587708(
        __int64 a1,
        double a2,
        double a3,
        double a4,
        double a5,
        double a6,
        double a7,
        double a8,
        double a9)
{
  __int64 result; // rax
  double v10; // xmm8_8
  double v11; // xmm7_8
  double v12; // xmm6_8

  *(_QWORD *)(a1 + 32) = 0LL;
  *(double *)(a1 + 40) = a2;
  *(double *)(a1 + 96) = a2;
  *(double *)(a1 + 48) = a3;
  *(double *)(a1 + 128) = a3;
  *(_QWORD *)a1 = off_1805D2E90;
  result = a1;
  *(double *)(a1 + 56) = a4;
  *(double *)(a1 + 64) = a5;
  v10 = (a6 - a2) * 3.0;
  *(double *)(a1 + 88) = v10;
  *(double *)(a1 + 160) = v10;
  v11 = (a6 - a8) * 3.0 + a4 - a2;
  v12 = (a8 - (a6 + a6) + a2) * 3.0;
  *(double *)(a1 + 72) = v11;
  *(double *)(a1 + 144) = v11;
  *(double *)(a1 + 80) = v12;
  *(double *)(a1 + 152) = v12;
  *(double *)(a1 + 104) = (a7 - a9) * 3.0 + a5 - a3;
  *(double *)(a1 + 120) = (a7 - a3) * 3.0;
  *(double *)(a1 + 112) = (a9 - (a7 + a7) + a3) * 3.0;
  return result;
}
