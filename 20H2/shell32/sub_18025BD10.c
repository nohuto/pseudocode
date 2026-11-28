/*
 * XREFs of sub_18025BD10 @ 0x18025BD10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180108040 @ 0x180108040 (sub_180108040.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_18025BD10(__int64 *lpMem, char a2)
{
  void *v4; // rcx

  v4 = (void *)lpMem[16];
  lpMem[16] = 0LL;
  CoTaskMemFree(v4);
  sub_1800E2310(lpMem + 15);
  sub_180108040((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
