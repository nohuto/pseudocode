/*
 * XREFs of sub_140036EAC @ 0x140036EAC
 * Callers:
 *     sub_1400370B0 @ 0x1400370B0 (sub_1400370B0.c)
 *     sub_1400372D0 @ 0x1400372D0 (sub_1400372D0.c)
 * Callees:
 *     sub_14003753C @ 0x14003753C (sub_14003753C.c)
 */

_QWORD *__fastcall sub_140036EAC(_QWORD *a1, _QWORD *a2)
{
  if ( a1 != a2 )
  {
    sub_14003753C(a1, *a2);
    *a2 = 0LL;
  }
  return a1;
}
