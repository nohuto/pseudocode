/*
 * XREFs of sub_1802BAC90 @ 0x1802BAC90
 * Callers:
 *     sub_1802BC0F0 @ 0x1802BC0F0 (sub_1802BC0F0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_1802BAC90(__int64 *lpMem, char a2)
{
  lpMem[2] = (__int64)off_1805B7808;
  *lpMem = (__int64)&off_1805908E0;
  sub_180071A98(lpMem + 1);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
