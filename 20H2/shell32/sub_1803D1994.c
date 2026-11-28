/*
 * XREFs of sub_1803D1994 @ 0x1803D1994
 * Callers:
 *     sub_180135370 @ 0x180135370 (sub_180135370.c)
 *     sub_1803D2AA0 @ 0x1803D2AA0 (sub_1803D2AA0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803D17F8 @ 0x1803D17F8 (sub_1803D17F8.c)
 */

_QWORD *__fastcall sub_1803D1994(_QWORD *lpMem, char a2)
{
  sub_1803D17F8(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
