/*
 * XREFs of sub_1803D5F8C @ 0x1803D5F8C
 * Callers:
 *     sub_1803D1CA0 @ 0x1803D1CA0 (sub_1803D1CA0.c)
 * Callees:
 *     sub_1803D1D3C @ 0x1803D1D3C (sub_1803D1D3C.c)
 *     sub_1803D6774 @ 0x1803D6774 (sub_1803D6774.c)
 */

__int64 __fastcall sub_1803D5F8C(__int64 a1, HWND a2)
{
  HMENU SystemMenu; // rax

  ShowWindow(a2, 0);
  if ( (int)sub_1803D6774(a1, a2) < 0 )
  {
    sub_1803D1D3C(a1);
  }
  else
  {
    SendMessageW(*(HWND *)(a1 + 288), 0x401u, 0LL, 65536000LL);
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 256) + 116LL) & 9) != 0 )
      api_ms_win_shlwapi_ie_l1_1_0_165(a2, 4294967280LL, 0x20000LL);
    if ( !*(_DWORD *)(a1 + 376) )
    {
      SystemMenu = GetSystemMenu(a2, 0);
      if ( SystemMenu )
        EnableMenuItem(SystemMenu, 0xF060u, 1u);
    }
    *(_DWORD *)(a1 + 400) = 1;
  }
  return 0LL;
}
