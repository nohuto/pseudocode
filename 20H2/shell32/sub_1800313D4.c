/*
 * XREFs of sub_1800313D4 @ 0x1800313D4
 * Callers:
 *     sub_180069CA4 @ 0x180069CA4 (sub_180069CA4.c)
 *     sub_180092DE0 @ 0x180092DE0 (sub_180092DE0.c)
 *     sub_180095570 @ 0x180095570 (sub_180095570.c)
 * Callees:
 *     sub_180031374 @ 0x180031374 (sub_180031374.c)
 *     sub_180031444 @ 0x180031444 (sub_180031444.c)
 *     sub_180031914 @ 0x180031914 (sub_180031914.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800313D4(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // edx
  unsigned int v4; // r8d

  sub_180031374(a1);
  *(_QWORD *)v2 = &off_18058AA80;
  *(_DWORD *)(v2 + 624) = v3;
  *(_QWORD *)(v2 + 1468) = 0LL;
  *(_WORD *)(v2 + 1476) = 0;
  sub_180031914(v4, v2 + 628);
  sub_180031444(a1);
  *(_WORD *)(a1 + 1212) = 0;
  return a1;
}
