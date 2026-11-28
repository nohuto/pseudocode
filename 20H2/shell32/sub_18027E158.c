/*
 * XREFs of sub_18027E158 @ 0x18027E158
 * Callers:
 *     sub_1800A2E78 @ 0x1800A2E78 (sub_1800A2E78.c)
 *     sub_18027EA94 @ 0x18027EA94 (sub_18027EA94.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_18027E158(__int64 *lpMem)
{
  sub_18001D3AC(lpMem + 1);
  sub_180111ECC(lpMem);
  return lpMem;
}
