/*
 * XREFs of sub_180346720 @ 0x180346720
 * Callers:
 *     sub_18034A8B0 @ 0x18034A8B0 (sub_18034A8B0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_180346720(_QWORD *a1, char a2)
{
  *a1 = &off_1805A92B0;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(a1);
  return a1;
}
