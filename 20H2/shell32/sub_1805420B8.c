/*
 * XREFs of sub_1805420B8 @ 0x1805420B8
 * Callers:
 *     sub_180542104 @ 0x180542104 (sub_180542104.c)
 * Callees:
 *     sub_1800B7884 @ 0x1800B7884 (sub_1800B7884.c)
 */

void __fastcall sub_1805420B8(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 368) & 0x60) == 0x20 )
  {
    sub_1800B7884(a1 + 184, *(HWND *)(a1 + 240), *(ITEMIDLIST **)(a1 + 208), *(_DWORD *)(a1 + 296));
    *(_DWORD *)(a1 + 368) |= 0x40u;
  }
}
