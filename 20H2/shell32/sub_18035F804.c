/*
 * XREFs of sub_18035F804 @ 0x18035F804
 * Callers:
 *     sub_180363A48 @ 0x180363A48 (sub_180363A48.c)
 *     sub_180364760 @ 0x180364760 (sub_180364760.c)
 *     sub_180365CE0 @ 0x180365CE0 (sub_180365CE0.c)
 * Callees:
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_18035F804(LPVOID lpMem)
{
  sub_1800A6FD0((volatile __int64 *)lpMem + 1, 0LL);
  CoTaskMemFree(*((LPVOID *)lpMem + 2));
  sub_180111ECC(lpMem);
  return lpMem;
}
