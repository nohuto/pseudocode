/*
 * XREFs of sub_180366DD0 @ 0x180366DD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_180366DD0(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)&off_1805901D0;
  sub_1800DE7B0(lpMem + 2);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
