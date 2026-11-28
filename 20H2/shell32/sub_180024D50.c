/*
 * XREFs of sub_180024D50 @ 0x180024D50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_180024D50(__int64 *lpMem, char a2)
{
  sub_180005630(lpMem + 6);
  sub_180005630(lpMem + 4);
  sub_1800E2310(lpMem + 3);
  sub_1800E2310(lpMem + 2);
  *lpMem = (__int64)&off_180598D60;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
