/*
 * XREFs of sub_180111EE0 @ 0x180111EE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 */

_QWORD *__fastcall sub_180111EE0(_QWORD *a1, char a2)
{
  *a1 = &type_info::`vftable';
  if ( (a2 & 1) != 0 )
    sub_1800687A0(a1);
  return a1;
}
