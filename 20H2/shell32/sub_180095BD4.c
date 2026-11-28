/*
 * XREFs of sub_180095BD4 @ 0x180095BD4
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_180094998 @ 0x180094998 (sub_180094998.c)
 *     sub_180095C58 @ 0x180095C58 (sub_180095C58.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800959A4 @ 0x1800959A4 (sub_1800959A4.c)
 *     sub_180095AFC @ 0x180095AFC (sub_180095AFC.c)
 *     sub_1800CF8D8 @ 0x1800CF8D8 (sub_1800CF8D8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_180095BD4(__int64 *lpMem)
{
  volatile signed __int32 *v2; // rcx

  *lpMem = (__int64)off_180591630;
  lpMem[2] = (__int64)off_180591608;
  lpMem[3] = (__int64)off_1805915C8;
  lpMem[4] = (__int64)off_180591500;
  sub_1800CF8D8();
  v2 = (volatile signed __int32 *)lpMem[130];
  lpMem[130] = 0LL;
  if ( v2 )
    sub_180095AFC(v2);
  sub_1800959A4((__int64)(lpMem + 6));
  sub_18001DEC0(lpMem + 5);
  sub_180111ECC(lpMem);
  return lpMem;
}
