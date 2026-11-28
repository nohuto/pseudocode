/*
 * XREFs of sub_18006E244 @ 0x18006E244
 * Callers:
 *     sub_18006E164 @ 0x18006E164 (sub_18006E164.c)
 *     sub_180092B40 @ 0x180092B40 (sub_180092B40.c)
 *     sub_180093208 @ 0x180093208 (sub_180093208.c)
 *     sub_180095740 @ 0x180095740 (sub_180095740.c)
 *     sub_1804DA9C0 @ 0x1804DA9C0 (sub_1804DA9C0.c)
 *     sub_1804DDE1C @ 0x1804DDE1C (sub_1804DDE1C.c)
 *     sub_1804DE418 @ 0x1804DE418 (sub_1804DE418.c)
 *     sub_1804DE7B8 @ 0x1804DE7B8 (sub_1804DE7B8.c)
 *     sub_1804DEA6C @ 0x1804DEA6C (sub_1804DEA6C.c)
 *     sub_1804DF490 @ 0x1804DF490 (sub_1804DF490.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18006E244(const WCHAR *a1, const WCHAR *a2)
{
  return CompareStringOrdinal(a1, -1, a2, -1, 1) == 2;
}
