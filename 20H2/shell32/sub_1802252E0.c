/*
 * XREFs of sub_1802252E0 @ 0x1802252E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_1802252E0(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_18058F070;
  lpMem[1] = (__int64)off_18058F028;
  sub_1800444F8(lpMem + 3);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
