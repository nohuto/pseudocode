/*
 * XREFs of sub_180121980 @ 0x180121980
 * Callers:
 *     sub_180120B04 @ 0x180120B04 (sub_180120B04.c)
 *     sub_180120D04 @ 0x180120D04 (sub_180120D04.c)
 *     sub_180120DE4 @ 0x180120DE4 (sub_180120DE4.c)
 *     sub_1801217BC @ 0x1801217BC (sub_1801217BC.c)
 *     sub_1801222FC @ 0x1801222FC (sub_1801222FC.c)
 *     sub_180122544 @ 0x180122544 (sub_180122544.c)
 *     sub_180123728 @ 0x180123728 (sub_180123728.c)
 * Callees:
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     sub_180217D24 @ 0x180217D24 (sub_180217D24.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180121980(_QWORD *a1, __int64 a2)
{
  _OWORD *v2; // rdi
  unsigned __int64 v4; // rbp
  __int64 v5; // rsi
  void *v6; // rax

  v2 = (_OWORD *)a2;
  a1[2] = 0LL;
  a1[3] = 0LL;
  v4 = *(_QWORD *)(a2 + 16);
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    v2 = *(_OWORD **)a2;
  v5 = 7LL;
  if ( v4 >= 8 )
  {
    v5 = v4 | 7;
    if ( (v4 | 7) > 0x7FFFFFFFFFFFFFFELL )
      v5 = 0x7FFFFFFFFFFFFFFELL;
    v6 = (void *)sub_180217D24(a1, v5 + 1);
    *a1 = v6;
    memcpy(v6, v2, 2 * v4 + 2);
  }
  else
  {
    *(_OWORD *)a1 = *v2;
  }
  a1[2] = v4;
  a1[3] = v5;
  return a1;
}
