/*
 * XREFs of sub_180366E20 @ 0x180366E20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_180366E20(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)&off_1805A9560;
  sub_1800444F8(lpMem + 4);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
