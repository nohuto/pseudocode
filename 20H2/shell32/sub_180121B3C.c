/*
 * XREFs of sub_180121B3C @ 0x180121B3C
 * Callers:
 *     sub_180121A24 @ 0x180121A24 (sub_180121A24.c)
 *     sub_180122784 @ 0x180122784 (sub_180122784.c)
 *     sub_180122B54 @ 0x180122B54 (sub_180122B54.c)
 *     sub_180122C1C @ 0x180122C1C (sub_180122C1C.c)
 *     sub_180123728 @ 0x180123728 (sub_180123728.c)
 * Callees:
 *     sub_1801217BC @ 0x1801217BC (sub_1801217BC.c)
 *     sub_180122D38 @ 0x180122D38 (sub_180122D38.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180121B3C(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdx

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v4 = a2[1];
  if ( *a2 != v4 )
  {
    sub_180122D38(a1, (v4 - *a2) >> 5);
    *(_QWORD *)(a1 + 8) = sub_1801217BC(a1, *a2, a2[1], *(char **)a1);
  }
  return a1;
}
