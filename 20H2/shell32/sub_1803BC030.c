/*
 * XREFs of sub_1803BC030 @ 0x1803BC030
 * Callers:
 *     sub_1803BCB3C @ 0x1803BCB3C (sub_1803BCB3C.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803BBE9C @ 0x1803BBE9C (sub_1803BBE9C.c)
 */

__int64 *__fastcall sub_1803BC030(__int64 *lpMem, char a2)
{
  sub_1803BBE9C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
