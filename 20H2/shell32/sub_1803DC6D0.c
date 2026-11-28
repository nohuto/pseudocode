/*
 * XREFs of sub_1803DC6D0 @ 0x1803DC6D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803DBE1C @ 0x1803DBE1C (sub_1803DBE1C.c)
 */

__int64 *__fastcall sub_1803DC6D0(__int64 *lpMem, char a2)
{
  sub_1803DBE1C(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
