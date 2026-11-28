/*
 * XREFs of sub_1803DC8C0 @ 0x1803DC8C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803DBDB0 @ 0x1803DBDB0 (sub_1803DBDB0.c)
 */

__int64 *__fastcall sub_1803DC8C0(__int64 *lpMem, char a2)
{
  sub_1803DBDB0(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
