/*
 * XREFs of sub_1400504F0 @ 0x1400504F0
 * Callers:
 *     <none>
 * Callees:
 *     j_free @ 0x140033C28 (j_free.c)
 */

_QWORD *__fastcall sub_1400504F0(_QWORD *a1, char a2)
{
  *a1 = &off_140082250;
  if ( (a2 & 1) != 0 )
    j_free(a1);
  return a1;
}
