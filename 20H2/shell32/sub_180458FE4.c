/*
 * XREFs of sub_180458FE4 @ 0x180458FE4
 * Callers:
 *     sub_1804578F8 @ 0x1804578F8 (sub_1804578F8.c)
 *     sub_180458920 @ 0x180458920 (sub_180458920.c)
 *     sub_1804596C0 @ 0x1804596C0 (sub_1804596C0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180458FE4(__int64 a1)
{
  return (*(_BYTE *)(a1 + 2) & 0xF) == 3 && *(_BYTE *)(a1 + 3) == 2;
}
