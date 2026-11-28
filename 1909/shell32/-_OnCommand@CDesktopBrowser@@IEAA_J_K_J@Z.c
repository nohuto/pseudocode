/*
 * XREFs of ?_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z @ 0x180073B14
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B02B0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_SaveState@CDesktopBrowser@@IEAAXXZ @ 0x180076230 (-_SaveState@CDesktopBrowser@@IEAAXXZ.c)
 *     CanDoNewFolderInFolderFromSite @ 0x1800BD624 (CanDoNewFolderInFolderFromSite.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z @ 0x180239030 (-SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_OnCommand(CDesktopBrowser *this, WPARAM wParam, LPARAM lParam)
{
  __int64 v4; // rcx
  unsigned __int64 v6; // rbx
  HWND v7; // rcx
  _QWORD v8[3]; // [rsp+30h] [rbp-28h] BYREF

  if ( (unsigned __int16)wParam == 34172 )
  {
LABEL_12:
    v7 = (HWND)*((_QWORD *)this + 28);
    if ( v7 )
      SendMessageW(v7, 0x111u, wParam, lParam);
    return 0LL;
  }
  if ( (unsigned __int16)wParam == 40964 )
  {
    PostMessageW(*((HWND *)this + 28), 0x556u, 0LL, 0LL);
    return 0LL;
  }
  if ( (unsigned __int16)wParam != 40999 )
  {
    if ( (unsigned __int16)wParam != 41008 && (unsigned __int16)wParam != 41093 )
    {
      if ( (unsigned __int16)wParam == 41504 )
      {
        CDesktopBrowser::_SaveState(this);
        v4 = *((_QWORD *)this + 19);
        v8[0] = 3LL;
        v8[2] = 0LL;
        v8[1] = 8196LL;
        IUnknown_Exec(v4, 0LL, 22LL, 2LL, v8, 0LL);
      }
      return 0LL;
    }
    goto LABEL_12;
  }
  v6 = ((unsigned __int64)this + 16) & -(__int64)(this != 0LL);
  if ( (unsigned int)CanDoNewFolderInFolderFromSite(v6, wParam, lParam) )
    SHInvokeCommandOnSelection(v6, 0LL, 4LL, "NewFolder");
  return 0LL;
}
