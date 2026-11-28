/*
 * XREFs of sub_180025B90 @ 0x180025B90
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 *     sub_1800C6680 @ 0x1800C6680 (sub_1800C6680.c)
 *     sub_1801ED980 @ 0x1801ED980 (sub_1801ED980.c)
 *     sub_1801FC62C @ 0x1801FC62C (sub_1801FC62C.c)
 *     sub_1801FC834 @ 0x1801FC834 (sub_1801FC834.c)
 * Callees:
 *     sub_18005FA84 @ 0x18005FA84 (sub_18005FA84.c)
 *     sub_1800760F0 @ 0x1800760F0 (sub_1800760F0.c)
 */

void __fastcall sub_180025B90(__int64 a1)
{
  int v2; // eax

  if ( (*(_DWORD *)(a1 + 800) & 0x10000) != 0 )
  {
    KillTimer(*(HWND *)(a1 + 632), 2uLL);
    v2 = *(_DWORD *)(a1 + 888);
    if ( (v2 & 2) != 0 )
    {
      sub_1800760F0(a1, 200LL, 0LL);
      v2 = *(_DWORD *)(a1 + 888);
    }
    if ( (v2 & 1) != 0 )
    {
      sub_1800760F0(a1, 208LL, 0LL);
      v2 = *(_DWORD *)(a1 + 888);
    }
    *(_DWORD *)(a1 + 800) &= ~0x10000u;
    if ( (v2 & 2) != 0 )
      sub_18005FA84(a1, L"SelectionChanged", 1LL);
  }
}
