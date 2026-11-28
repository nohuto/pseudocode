/*
 * XREFs of sub_180328DF8 @ 0x180328DF8
 * Callers:
 *     sub_180329980 @ 0x180329980 (sub_180329980.c)
 *     sub_18032A5E8 @ 0x18032A5E8 (sub_18032A5E8.c)
 *     sub_1804136B0 @ 0x1804136B0 (sub_1804136B0.c)
 *     sub_18055FFE8 @ 0x18055FFE8 (sub_18055FFE8.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18055FE64 @ 0x18055FE64 (sub_18055FE64.c)
 */

LPVOID __fastcall sub_180328DF8(LPVOID lpMem)
{
  sub_18055FE64();
  sub_180111ECC(lpMem);
  return lpMem;
}
