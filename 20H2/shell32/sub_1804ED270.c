/*
 * XREFs of sub_1804ED270 @ 0x1804ED270
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804ED11C @ 0x1804ED11C (sub_1804ED11C.c)
 */

_QWORD *__fastcall sub_1804ED270(_QWORD *lpMem, char a2)
{
  sub_1804ED11C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
