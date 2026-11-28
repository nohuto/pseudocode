/*
 * XREFs of sub_1804F098C @ 0x1804F098C
 * Callers:
 *     sub_1804F1E20 @ 0x1804F1E20 (sub_1804F1E20.c)
 *     sub_1804F2180 @ 0x1804F2180 (sub_1804F2180.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID *__fastcall sub_1804F098C(LPVOID *lpMem)
{
  CoTaskMemFree(*lpMem);
  sub_180111ECC(lpMem);
  return lpMem;
}
