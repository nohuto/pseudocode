/*
 * XREFs of sub_1803DBE1C @ 0x1803DBE1C
 * Callers:
 *     sub_1803DC6D0 @ 0x1803DC6D0 (sub_1803DC6D0.c)
 *     sub_1803DFFF0 @ 0x1803DFFF0 (sub_1803DFFF0.c)
 *     sub_1803E00D7 @ 0x1803E00D7 (sub_1803E00D7.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 */

__int64 __fastcall sub_1803DBE1C(__int64 *a1)
{
  sub_18001D3AC(a1 + 3);
  sub_18001DEC0(a1 + 2);
  return sub_18001D3AC(a1);
}
