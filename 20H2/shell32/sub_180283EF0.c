/*
 * XREFs of sub_180283EF0 @ 0x180283EF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_180283EF0(_QWORD *a1, char a2)
{
  *a1 = &off_180597D30;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(a1);
  return a1;
}
