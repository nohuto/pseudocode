/*
 * XREFs of sub_1400383EC @ 0x1400383EC
 * Callers:
 *     sub_1400382EC @ 0x1400382EC (sub_1400382EC.c)
 * Callees:
 *     sub_140064AD0 @ 0x140064AD0 (sub_140064AD0.c)
 */

_QWORD *__fastcall sub_1400383EC(_QWORD *a1, _QWORD *a2)
{
  if ( a1 != a2 )
  {
    sub_140064AD0(a1, *a2);
    *a2 = 0LL;
  }
  return a1;
}
