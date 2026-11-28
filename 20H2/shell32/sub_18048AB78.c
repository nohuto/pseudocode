/*
 * XREFs of sub_18048AB78 @ 0x18048AB78
 * Callers:
 *     sub_180532300 @ 0x180532300 (sub_180532300.c)
 *     sub_18053D6A0 @ 0x18053D6A0 (sub_18053D6A0.c)
 *     sub_18053EF10 @ 0x18053EF10 (sub_18053EF10.c)
 *     sub_1805401E4 @ 0x1805401E4 (sub_1805401E4.c)
 *     sub_180541620 @ 0x180541620 (sub_180541620.c)
 * Callees:
 *     sub_18048ABB8 @ 0x18048ABB8 (sub_18048ABB8.c)
 */

HLOCAL __fastcall sub_18048AB78(LPVOID *a1, int a2)
{
  if ( a2 )
    CoTaskMemFree(*a1);
  sub_18048ABB8(a1);
  return LocalFree(a1);
}
