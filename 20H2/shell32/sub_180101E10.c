/*
 * XREFs of sub_180101E10 @ 0x180101E10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_180101E10(__int64 *lpMem, char a2)
{
  sub_1800E2310(lpMem + 2);
  *lpMem = (__int64)&off_1805A3718;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
