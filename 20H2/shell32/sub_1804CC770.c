/*
 * XREFs of sub_1804CC770 @ 0x1804CC770
 * Callers:
 *     sub_1804CE02C @ 0x1804CE02C (sub_1804CE02C.c)
 *     sub_1804D1BA0 @ 0x1804D1BA0 (sub_1804D1BA0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804CC380 @ 0x1804CC380 (sub_1804CC380.c)
 */

LPVOID __fastcall sub_1804CC770(LPVOID lpMem)
{
  sub_1804CC380((__int64)lpMem);
  sub_180111ECC(lpMem);
  return lpMem;
}
