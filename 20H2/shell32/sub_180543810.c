/*
 * XREFs of sub_180543810 @ 0x180543810
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180543798 @ 0x180543798 (sub_180543798.c)
 */

_QWORD *__fastcall sub_180543810(_QWORD *lpMem, char a2)
{
  sub_180543798(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
