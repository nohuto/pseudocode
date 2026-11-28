/*
 * XREFs of sub_18025BAE0 @ 0x18025BAE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18024F850 @ 0x18024F850 (sub_18024F850.c)
 */

__int64 *__fastcall sub_18025BAE0(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_1805B4E28;
  lpMem[2] = (__int64)off_1805B4E58;
  sub_1800E2310(lpMem + 8);
  sub_18024F850(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
