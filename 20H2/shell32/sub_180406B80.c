/*
 * XREFs of sub_180406B80 @ 0x180406B80
 * Callers:
 *     sub_18012DC50 @ 0x18012DC50 (sub_18012DC50.c)
 *     sub_18031A550 @ 0x18031A550 (sub_18031A550.c)
 * Callees:
 *     sub_180406C68 @ 0x180406C68 (sub_180406C68.c)
 *     sub_180406F24 @ 0x180406F24 (sub_180406F24.c)
 */

__int64 __fastcall sub_180406B80(__int64 a1, WPARAM a2)
{
  HWND v4; // rcx

  if ( a2 != *(_QWORD *)(a1 + 160) )
  {
    v4 = *(HWND *)(a1 + 56);
    if ( v4 )
      SendMessageW(v4, 0x30u, a2, 0LL);
    sub_180406C68(a1 - 64, a2);
    if ( (*(_BYTE *)(a1 + 140) & 2) != 0 )
      sub_180406F24(a1 - 64);
  }
  return 0LL;
}
