/*
 * XREFs of sub_180121BAC @ 0x180121BAC
 * Callers:
 *     sub_180123728 @ 0x180123728 (sub_180123728.c)
 * Callees:
 *     sub_1801217BC @ 0x1801217BC (sub_1801217BC.c)
 *     sub_180122D38 @ 0x180122D38 (sub_180122D38.c)
 *     sub_18012339C @ 0x18012339C (sub_18012339C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180121BAC(__int64 a1, __int64 *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  unsigned __int64 v5; // rdx

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v3 = a2[1];
  v4 = *a2;
  v5 = (v3 - *a2) >> 5;
  if ( v5 )
  {
    if ( v5 > 0x7FFFFFFFFFFFFFFLL )
      sub_18012339C();
    sub_180122D38(a1, v5);
    *(_QWORD *)(a1 + 8) = sub_1801217BC(a1, v4, v3, *(char **)a1);
  }
  return a1;
}
