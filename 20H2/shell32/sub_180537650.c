/*
 * XREFs of sub_180537650 @ 0x180537650
 * Callers:
 *     sub_180537E50 @ 0x180537E50 (sub_180537E50.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180537568 @ 0x180537568 (sub_180537568.c)
 */

_QWORD *__fastcall sub_180537650(_QWORD *lpMem, char a2)
{
  sub_180537568(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
