/*
 * XREFs of sub_18027E188 @ 0x18027E188
 * Callers:
 *     sub_180047F6C @ 0x180047F6C (sub_180047F6C.c)
 *     sub_1800CEECC @ 0x1800CEECC (sub_1800CEECC.c)
 * Callees:
 *     sub_1800B5E00 @ 0x1800B5E00 (sub_1800B5E00.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_18027E188(LPVOID lpMem)
{
  sub_1800B5E00((__int64)lpMem + 8);
  sub_180111ECC(lpMem);
  return lpMem;
}
