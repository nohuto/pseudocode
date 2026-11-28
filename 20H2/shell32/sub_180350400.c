/*
 * XREFs of sub_180350400 @ 0x180350400
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_180350400(_QWORD *a1, char a2)
{
  *a1 = &off_1805A48C0;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(a1);
  return a1;
}
