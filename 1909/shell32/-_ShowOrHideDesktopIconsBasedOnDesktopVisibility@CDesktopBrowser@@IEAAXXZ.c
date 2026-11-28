/*
 * XREFs of ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ @ 0x180072F98
 * Callers:
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x180072F2C (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B02B0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1800C3148 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ @ 0x1804877B0 (-_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1804886BC (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_Raise@CDesktopBrowser@@IEAAX_N@Z @ 0x1804888D4 (-_Raise@CDesktopBrowser@@IEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility(CDesktopBrowser *this)
{
  int v1; // ebx

  v1 = 0;
  if ( *((_QWORD *)this + 30) )
  {
    if ( *((_BYTE *)this + 236)
      || *((_BYTE *)this + 237)
      && (*((_BYTE *)this + 687) || (unsigned int)GetPropW(*((HWND *)this + 17), (LPCWSTR)0x464) != 1) )
    {
      v1 = 8;
    }
    ShowWindow(*((HWND *)this + 30), v1);
  }
}
