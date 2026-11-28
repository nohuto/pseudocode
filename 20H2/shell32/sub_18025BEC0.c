/*
 * XREFs of sub_18025BEC0 @ 0x18025BEC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18024F850 @ 0x18024F850 (sub_18024F850.c)
 */

__int64 *__fastcall sub_18025BEC0(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)&off_1805B4FD8;
  lpMem[2] = (__int64)off_1805B5008;
  lpMem[8] = (__int64)off_1805B4F58;
  sub_18024F850(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
