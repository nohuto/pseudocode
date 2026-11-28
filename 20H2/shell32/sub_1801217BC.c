/*
 * XREFs of sub_1801217BC @ 0x1801217BC
 * Callers:
 *     sub_180121B3C @ 0x180121B3C (sub_180121B3C.c)
 *     sub_180121BAC @ 0x180121BAC (sub_180121BAC.c)
 * Callees:
 *     sub_180120BEC @ 0x180120BEC (sub_180120BEC.c)
 *     sub_180121980 @ 0x180121980 (sub_180121980.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall sub_1801217BC(__int64 a1, __int64 a2, __int64 a3, char *a4)
{
  __int64 i; // rdi

  for ( i = a2; i != a3; i += 32LL )
  {
    sub_180121980(a4);
    a4 += 32;
  }
  sub_180120BEC(a4, a4);
  return a4;
}
