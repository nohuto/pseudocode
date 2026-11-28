/*
 * XREFs of sub_1803028C0 @ 0x1803028C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18030262C @ 0x18030262C (sub_18030262C.c)
 */

_QWORD *__fastcall sub_1803028C0(_QWORD *lpMem, char a2)
{
  sub_18030262C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
