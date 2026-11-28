/*
 * XREFs of sub_1804F3804 @ 0x1804F3804
 * Callers:
 *     sub_1804F3A20 @ 0x1804F3A20 (sub_1804F3A20.c)
 *     sub_1804F3DD0 @ 0x1804F3DD0 (sub_1804F3DD0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_1804F3804(_QWORD *lpMem)
{
  void *v2; // rcx

  v2 = (void *)lpMem[2];
  lpMem[2] = 0LL;
  CoTaskMemFree(v2);
  sub_180111ECC(lpMem);
  return lpMem;
}
