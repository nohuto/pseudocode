/*
 * XREFs of sub_1803D1A0C @ 0x1803D1A0C
 * Callers:
 *     sub_1803D17D4 @ 0x1803D17D4 (sub_1803D17D4.c)
 *     sub_1803D3590 @ 0x1803D3590 (sub_1803D3590.c)
 *     sub_1803D5754 @ 0x1803D5754 (sub_1803D5754.c)
 *     sub_1803D5BF4 @ 0x1803D5BF4 (sub_1803D5BF4.c)
 *     sub_1803D74BC @ 0x1803D74BC (sub_1803D74BC.c)
 *     sub_1803D7A30 @ 0x1803D7A30 (sub_1803D7A30.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall sub_1803D1A0C(void **lpMem)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = lpMem[1];
  lpMem[1] = 0LL;
  CoTaskMemFree(v2);
  v3 = *lpMem;
  *lpMem = 0LL;
  CoTaskMemFree(v3);
  sub_180111ECC(lpMem);
  return lpMem;
}
