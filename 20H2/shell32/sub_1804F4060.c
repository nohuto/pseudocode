/*
 * XREFs of sub_1804F4060 @ 0x1804F4060
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_1804F4060(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)&off_1805AB9B8;
  sub_1800444F8(lpMem + 2);
  *lpMem = (__int64)&off_1805AB968;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
