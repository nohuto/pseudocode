/*
 * XREFs of sub_180467A40 @ 0x180467A40
 * Callers:
 *     sub_180469F20 @ 0x180469F20 (sub_180469F20.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180469F4C @ 0x180469F4C (sub_180469F4C.c)
 */

__int64 *__fastcall sub_180467A40(__int64 *lpMem)
{
  __int64 v2; // rcx

  *lpMem = (__int64)&off_1805C93F8;
  lpMem[1] = (__int64)off_1805C9340;
  v2 = lpMem[4];
  if ( v2 )
  {
    lpMem[4] = 0LL;
    sub_180469F4C(v2);
  }
  sub_1800E2310(lpMem + 3);
  sub_180111ECC(lpMem);
  return lpMem;
}
