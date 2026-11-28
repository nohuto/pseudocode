/*
 * XREFs of sub_18054A070 @ 0x18054A070
 * Callers:
 *     sub_1805474F4 @ 0x1805474F4 (sub_1805474F4.c)
 *     sub_180547634 @ 0x180547634 (sub_180547634.c)
 *     sub_1805476BC @ 0x1805476BC (sub_1805476BC.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18054A070(__int64 a1, int a2, int a3)
{
  WPARAM v5; // rbx
  int v6; // ecx
  unsigned int v7; // eax
  unsigned int v8; // ecx

  if ( (*(_BYTE *)(a1 + 120) & 2) == 0 )
  {
    v5 = a2;
    v6 = SendMessageW(*(HWND *)(a1 + 16), 0x412u, a2, 0LL);
    v7 = v6 | 2;
    v8 = v6 & 0xFFFFFFFD;
    if ( !a3 )
      v7 = v8;
    SendMessageW(*(HWND *)(a1 + 16), 0x411u, v5, v7);
    UpdateWindow(*(HWND *)(a1 + 16));
  }
}
