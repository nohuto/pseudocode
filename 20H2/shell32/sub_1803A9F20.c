/*
 * XREFs of sub_1803A9F20 @ 0x1803A9F20
 * Callers:
 *     sub_1803AA160 @ 0x1803AA160 (sub_1803AA160.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803A9EE4 @ 0x1803A9EE4 (sub_1803A9EE4.c)
 */

_QWORD *__fastcall sub_1803A9F20(_QWORD *lpMem, char a2)
{
  sub_1803A9EE4(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
