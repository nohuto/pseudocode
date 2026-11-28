/*
 * XREFs of sub_1801BDDF0 @ 0x1801BDDF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1801BDBF8 @ 0x1801BDBF8 (sub_1801BDBF8.c)
 */

_QWORD *__fastcall sub_1801BDDF0(_QWORD *lpMem, char a2)
{
  sub_1801BDBF8(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
