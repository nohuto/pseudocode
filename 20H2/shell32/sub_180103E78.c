/*
 * XREFs of sub_180103E78 @ 0x180103E78
 * Callers:
 *     sub_1800F35C8 @ 0x1800F35C8 (sub_1800F35C8.c)
 *     sub_1800F3674 @ 0x1800F3674 (sub_1800F3674.c)
 *     sub_180103DFC @ 0x180103DFC (sub_180103DFC.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID *__fastcall sub_180103E78(LPVOID *lpMem)
{
  CoTaskMemFree(*lpMem);
  sub_180111ECC(lpMem);
  return lpMem;
}
