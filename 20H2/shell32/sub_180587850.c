/*
 * XREFs of sub_180587850 @ 0x180587850
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 */

_QWORD *__fastcall sub_180587850(_QWORD *a1, char a2)
{
  *a1 = off_1805A8E98;
  if ( (a2 & 1) != 0 )
    sub_1800687A0(a1);
  return a1;
}
