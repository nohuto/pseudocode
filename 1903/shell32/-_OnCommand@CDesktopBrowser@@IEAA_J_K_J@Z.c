/*
 * XREFs of ?_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z @ 0x1800B5074
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180067930 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_SaveState@CDesktopBrowser@@IEAAXXZ @ 0x1800B54BC (-_SaveState@CDesktopBrowser@@IEAAXXZ.c)
 *     CanDoNewFolderInFolderFromSite @ 0x1800BA798 (CanDoNewFolderInFolderFromSite.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z @ 0x180239A70 (-SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_OnCommand(CDesktopBrowser *this, WPARAM wParam, LPARAM lParam)
{
  unsigned __int64 v5; // rbx
  HWND v6; // rcx

  if ( (unsigned __int16)wParam == 34172 )
  {
LABEL_12:
    v6 = (HWND)*((_QWORD *)this + 28);
    if ( v6 )
      SendMessageW(v6, 0x111u, wParam, lParam);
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
        IUnknown_Exec(*((_QWORD *)this + 19), 0LL, 22LL);
      }
      return 0LL;
    }
    goto LABEL_12;
  }
  v5 = ((unsigned __int64)this + 16) & -(__int64)(this != 0LL);
  if ( (unsigned int)CanDoNewFolderInFolderFromSite(v5, wParam, lParam) )
    SHInvokeCommandOnSelection(v5, 0LL, 4LL, "NewFolder");
  return 0LL;
}
