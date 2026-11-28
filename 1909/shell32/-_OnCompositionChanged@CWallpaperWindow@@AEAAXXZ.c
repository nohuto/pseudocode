/*
 * XREFs of ?_OnCompositionChanged@CWallpaperWindow@@AEAAXXZ @ 0x1804BD940
 * Callers:
 *     ??0CWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@@Z @ 0x1804BCEF0 (--0CWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@@Z.c)
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804BDFE0 (-v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall CWallpaperWindow::_OnCompositionChanged(CWallpaperWindow *this)
{
  HWND v2; // rcx
  BOOL pfEnabled; // [rsp+20h] [rbp-18h] BYREF

  if ( DwmIsCompositionEnabled(&pfEnabled) >= 0 && pfEnabled )
  {
    *((_DWORD *)this + 12) = 0;
    v2 = (HWND)*((_QWORD *)this + 1);
    if ( v2 )
      InvalidateRect(v2, 0LL, 1);
  }
  else
  {
    *((_DWORD *)this + 12) = 1;
  }
}
