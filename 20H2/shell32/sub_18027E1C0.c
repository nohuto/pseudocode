/*
 * XREFs of sub_18027E1C0 @ 0x18027E1C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_18027E1C0(_QWORD *a1, char a2)
{
  *a1 = &off_1805A7408;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(a1);
  return a1;
}
