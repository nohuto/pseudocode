/*
 * XREFs of sub_1801218D8 @ 0x1801218D8
 * Callers:
 *     sub_180121A70 @ 0x180121A70 (sub_180121A70.c)
 * Callees:
 *     sub_1800A002C @ 0x1800A002C (sub_1800A002C.c)
 *     sub_180121ADC @ 0x180121ADC (sub_180121ADC.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall sub_1801218D8(__int64 a1, int *a2)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF

  v5[2] = &dword_1806D8B50;
  dword_1806D8B50 = *a2;
  qword_1806D8B58 = 0LL;
  qword_1806D8B60 = 0LL;
  v2 = (_QWORD *)sub_1800A002C(0x60uLL);
  *v2 = v2;
  v2[1] = v2;
  qword_1806D8B58 = (__int64)v2;
  v5[0] = v2;
  sub_180121ADC(&qword_1806D8B68, v3, v5);
  qword_1806D8B80 = 7LL;
  qword_1806D8B88 = 8LL;
  dword_1806D8B50 = 1065353216;
  return &dword_1806D8B50;
}
