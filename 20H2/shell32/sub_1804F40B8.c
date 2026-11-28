/*
 * XREFs of sub_1804F40B8 @ 0x1804F40B8
 * Callers:
 *     sub_1804F4C30 @ 0x1804F4C30 (sub_1804F4C30.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804F4654 @ 0x1804F4654 (sub_1804F4654.c)
 */

__int64 *__fastcall sub_1804F40B8(__int64 *lpMem)
{
  void *v2; // rcx

  if ( lpMem[6] )
    sub_1804F4654();
  sub_1800E2310(lpMem + 5);
  sub_1800E2310(lpMem + 4);
  sub_1800E2310(lpMem + 3);
  v2 = (void *)lpMem[2];
  lpMem[2] = 0LL;
  CoTaskMemFree(v2);
  sub_180111ECC(lpMem);
  return lpMem;
}
