/*
 * XREFs of ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804866E0
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180069420 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18009F2F8 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 * Callees:
 *     ?s_IsWallpaperForcedSolid@CDesktopBrowser@@SA_NXZ @ 0x180082AFC (-s_IsWallpaperForcedSolid@CDesktopBrowser@@SA_NXZ.c)
 *     ?IsHighContrast@@YAHXZ @ 0x18008EF74 (-IsHighContrast@@YAHXZ.c)
 *     ?s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ @ 0x1800CCD9C (-s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z @ 0x180485C0C (-_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z @ 0x180485DE0 (-_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180486E18 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 */

void __fastcall CDesktopBrowser::_OnAnimationRequirementsChanged(CDesktopBrowser *this)
{
  char IsAnimationEnabled; // di
  HRESULT IsCompositionEnabled; // eax
  BOOL v4; // ecx
  int v5; // eax
  BOOL pfEnabled; // [rsp+20h] [rbp-18h] BYREF

  *((_BYTE *)this + 288) = CDesktopBrowser::s_IsWallpaperForcedSolid();
  pfEnabled = 0;
  IsAnimationEnabled = CDesktopBrowser::s_IsAnimationEnabled();
  IsCompositionEnabled = DwmIsCompositionEnabled(&pfEnabled);
  v4 = pfEnabled;
  if ( IsCompositionEnabled < 0 )
    v4 = 0;
  pfEnabled = v4;
  if ( *((_DWORD *)this + 174) )
    goto LABEL_11;
  if ( *((_BYTE *)this + 287) )
  {
    CDesktopBrowser::_PrepareDesktopForAnimation(this, 0);
    v4 = pfEnabled;
  }
  if ( IsAnimationEnabled && *((_DWORD *)this + 166) )
  {
LABEL_11:
    CDesktopBrowser::_PrepareDesktopForAnimation(this, 1);
  }
  else if ( v4 && (int)CDesktopBrowser::_EnableTransparentRaisedDesktop(this, *((_BYTE *)this + 700)) >= 0 )
  {
    v5 = IsHighContrast();
    CDesktopBrowser::_EnableTransparentView(this, v5 == 0);
  }
  *((_BYTE *)this + 287) = IsAnimationEnabled;
}
