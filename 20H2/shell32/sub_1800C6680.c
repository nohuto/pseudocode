/*
 * XREFs of sub_1800C6680 @ 0x1800C6680
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 * Callees:
 *     sub_180025B90 @ 0x180025B90 (sub_180025B90.c)
 *     sub_18005FA84 @ 0x18005FA84 (sub_18005FA84.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_1801F69F8 @ 0x1801F69F8 (sub_1801F69F8.c)
 */

void __fastcall sub_1800C6680(__int64 a1)
{
  int v2; // ecx
  int v3; // eax
  UINT v4; // edi
  ULONGLONG TickCount64; // rsi

  *(_DWORD *)(a1 + 800) &= ~0x2000u;
  if ( (*(_BYTE *)(a1 + 884) & 2) != 0 )
  {
    sub_1801F69F8();
    sub_1800DE7B0(a1 + 1048);
    sub_1800DE7B0(a1 + 1056);
  }
  if ( *(_QWORD *)(a1 + 976) )
  {
    v2 = *(_DWORD *)(a1 + 800);
    v3 = *(_DWORD *)(a1 + 884);
    if ( (v2 & 0x10000) != 0 )
    {
      *(_DWORD *)(a1 + 888) |= v3;
      v3 = *(_DWORD *)(a1 + 888);
    }
    else
    {
      *(_DWORD *)(a1 + 888) = v3;
      *(_DWORD *)(a1 + 800) = v2 | 0x10000;
    }
    if ( (v3 & 2) != 0 )
      sub_18005FA84((IUnknown *)a1, (__int64)L"SelectionChanged", 1u, 0);
    v4 = GetDoubleClickTime() >> 1;
    TickCount64 = GetTickCount64();
    if ( TickCount64 - *(_QWORD *)(a1 + 1000) <= v4 )
      SetTimer(*(HWND *)(a1 + 632), 2uLL, v4, 0LL);
    else
      sub_180025B90(a1);
    *(_QWORD *)(a1 + 1000) = TickCount64;
  }
}
