/*
 * XREFs of ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1804172E8
 * Callers:
 *     ?_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1804151EC (-_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804166CC (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180416EF4 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ @ 0x180077870 (-_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ.c)
 *     ?IsHighContrast@@YAHXZ @ 0x18009B090 (-IsHighContrast@@YAHXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z @ 0x1804159A4 (-_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z @ 0x180415B5C (-_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ @ 0x180415D10 (-_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_SwapParents@CDesktopBrowser@@IEAAXPEAUHWND__@@0@Z @ 0x180417CA0 (-_SwapParents@CDesktopBrowser@@IEAAXPEAUHWND__@@0@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_PrepareDesktopForAnimation(HWND *this, char a2)
{
  int v4; // edi
  __int64 v5; // r8
  int v6; // eax
  HWND v7; // rax
  HWND v8; // rax
  int v9; // eax
  HWND v10; // rcx
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  v4 = CDesktopBrowser::_EnsureRaisedDesktop((CDesktopBrowser *)this);
  if ( v4 >= 0 )
  {
    if ( a2 )
    {
      v4 = CDesktopBrowser::_EnableTransparentRaisedDesktop((CDesktopBrowser *)this, 1);
      if ( v4 < 0
        || (LOBYTE(v5) = -1,
            v4 = (*(__int64 (__fastcall **)(HWND, _QWORD, __int64))(*(_QWORD *)this[83] + 32LL))(this[83], 0LL, v5),
            v4 < 0)
        || (v6 = IsHighContrast(), v4 = CDesktopBrowser::_EnableTransparentView((CDesktopBrowser *)this, v6 == 0),
                                   v4 < 0) )
      {
        CDesktopBrowser::_EnableTransparentRaisedDesktop((CDesktopBrowser *)this, 0);
        CDesktopBrowser::_EnableTransparentView((CDesktopBrowser *)this, 0);
      }
      else
      {
        v7 = (HWND)(*(__int64 (__fastcall **)(HWND))(*(_QWORD *)this[83] + 24LL))(this[83]);
        ShowWindow(v7, 8);
        if ( *((_BYTE *)this + 244) )
          goto LABEL_15;
        CDesktopBrowser::_SwapParents((CDesktopBrowser *)this, this[17], this[31]);
        GetWindowRect(this[17], &Rect);
        SetWindowPos(this[31], 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x214u);
        ShowWindow(this[31], 8);
        v8 = (HWND)(*(__int64 (__fastcall **)(HWND))(*(_QWORD *)this[83] + 24LL))(this[83]);
        ShowWindow(v8, 8);
        CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility((CDesktopBrowser *)this);
      }
    }
    else
    {
      v4 = CDesktopBrowser::_EnableTransparentRaisedDesktop((CDesktopBrowser *)this, 0);
      if ( v4 >= 0 )
      {
        v9 = IsHighContrast();
        v4 = CDesktopBrowser::_EnableTransparentView((CDesktopBrowser *)this, v9 == 0);
      }
    }
    if ( !*((_BYTE *)this + 244) && (!*((_DWORD *)this + 168) || !*((_BYTE *)this + 295)) )
    {
      v10 = this[17];
LABEL_16:
      RedrawWindow(v10, 0LL, 0LL, 0x18Du);
      return (unsigned int)v4;
    }
LABEL_15:
    v10 = this[31];
    goto LABEL_16;
  }
  return (unsigned int)v4;
}
