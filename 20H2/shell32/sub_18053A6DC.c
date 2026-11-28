/*
 * XREFs of sub_18053A6DC @ 0x18053A6DC
 * Callers:
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_180539C94 @ 0x180539C94 (sub_180539C94.c)
 *     sub_1805476BC @ 0x1805476BC (sub_1805476BC.c)
 *     sub_1805488B0 @ 0x1805488B0 (sub_1805488B0.c)
 *     sub_180549480 @ 0x180549480 (sub_180549480.c)
 *     sub_18054A0F8 @ 0x18054A0F8 (sub_18054A0F8.c)
 *     sub_18054B8F0 @ 0x18054B8F0 (sub_18054B8F0.c)
 *     sub_18054EC10 @ 0x18054EC10 (sub_18054EC10.c)
 *     sub_180552138 @ 0x180552138 (sub_180552138.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_18053A6DC(__int64 a1, int a2)
{
  LRESULT result; // rax
  HWND v4; // rcx

  result = *(_DWORD *)(a1 + 72) & 8;
  if ( (*(_DWORD *)(a1 + 72) & 8) != 0 )
    v4 = *(HWND *)(a1 + 48);
  else
    v4 = *(HWND *)(a1 + 40);
  if ( v4 && (*(_BYTE *)(a1 + 72) & 4) != 0 && (!(_DWORD)result || a2) )
  {
    result = SendMessageW(v4, 0x411u, 0LL, 0LL);
    *(_DWORD *)(a1 + 72) &= ~4u;
  }
  return result;
}
