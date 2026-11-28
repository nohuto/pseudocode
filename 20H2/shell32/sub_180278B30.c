/*
 * XREFs of sub_180278B30 @ 0x180278B30
 * Callers:
 *     sub_180278CCA @ 0x180278CCA (sub_180278CCA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180278B30(__int64 a1)
{
  CoTaskMemFree(*(LPVOID *)(a1 + 8));
  return sub_18001D3AC((__int64 *)(a1 + 24));
}
