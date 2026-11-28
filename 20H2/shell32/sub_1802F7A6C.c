/*
 * XREFs of sub_1802F7A6C @ 0x1802F7A6C
 * Callers:
 *     sub_180132160 @ 0x180132160 (sub_180132160.c)
 *     sub_1802F9620 @ 0x1802F9620 (sub_1802F9620.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1802F95F0 @ 0x1802F95F0 (sub_1802F95F0.c)
 */

__int64 *__fastcall sub_1802F7A6C(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_1805B9630;
  lpMem[1] = (__int64)off_1805B9668;
  sub_1802F95F0(lpMem[4]);
  lpMem[1] = (__int64)&off_1805908E0;
  sub_180071A98(lpMem + 2);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
