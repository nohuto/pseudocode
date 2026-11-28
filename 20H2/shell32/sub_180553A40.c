/*
 * XREFs of sub_180553A40 @ 0x180553A40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1805538CC @ 0x1805538CC (sub_1805538CC.c)
 */

_QWORD *__fastcall sub_180553A40(_QWORD *lpMem, char a2)
{
  sub_1805538CC(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
