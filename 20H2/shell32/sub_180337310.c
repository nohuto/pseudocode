/*
 * XREFs of sub_180337310 @ 0x180337310
 * Callers:
 *     sub_1803381D0 @ 0x1803381D0 (sub_1803381D0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_180337310(__int64 *lpMem, char a2)
{
  lpMem[2] = (__int64)off_1805BCF18;
  *lpMem = (__int64)&off_1805908E0;
  sub_180071A98(lpMem + 1);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
