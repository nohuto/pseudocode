/*
 * XREFs of sub_18048F9BC @ 0x18048F9BC
 * Callers:
 *     sub_18048F5F0 @ 0x18048F5F0 (sub_18048F5F0.c)
 *     sub_18048FFE8 @ 0x18048FFE8 (sub_18048FFE8.c)
 *     sub_180494E10 @ 0x180494E10 (sub_180494E10.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18048F5F0 @ 0x18048F5F0 (sub_18048F5F0.c)
 */

LPVOID __fastcall sub_18048F9BC(LPVOID lpMem)
{
  sub_18048F5F0((__int64)lpMem);
  sub_180111ECC(lpMem);
  return lpMem;
}
