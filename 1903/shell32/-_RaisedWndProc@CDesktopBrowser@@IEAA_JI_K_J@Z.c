/*
 * XREFs of ?_RaisedWndProc@CDesktopBrowser@@IEAA_JI_K_J@Z @ 0x1804891C0
 * Callers:
 *     ?s_RaisedWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180489700 (-s_RaisedWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_OnDPIChanged@CDesktopBrowser@@IEAAXXZ @ 0x18048869C (-_OnDPIChanged@CDesktopBrowser@@IEAAXXZ.c)
 */

LRESULT __fastcall CDesktopBrowser::_RaisedWndProc(HWND *this, UINT a2, WPARAM a3, LPARAM a4)
{
  __int64 v4; // rsi
  HWND v9; // rcx

  v4 = 0LL;
  switch ( a2 )
  {
    case 2u:
      RemovePropW(this[30], L"NonRudeHWND");
      RemovePropW(this[30], L"DesktopWindow");
      break;
    case 5u:
      if ( a3 == 1 )
        ShowWindow(this[30], 9);
      v9 = this[84];
      goto LABEL_10;
    case 6u:
    case 0x1Cu:
    case 0x47u:
      v9 = this[84];
LABEL_10:
      (*(void (__fastcall **)(HWND))(*(_QWORD *)v9 + 24LL))(v9);
      return v4;
    case 0x2E0u:
      if ( *((_BYTE *)this + 237) )
        CDesktopBrowser::_OnDPIChanged((CDesktopBrowser *)this);
      return v4;
  }
  if ( a2 == 78 || a2 == 20 || a2 >= 0x400 )
    return SendMessageW(this[17], a2, a3, a4);
  else
    return SHDefWindowProc(this[30], a2, a3, a4);
}
