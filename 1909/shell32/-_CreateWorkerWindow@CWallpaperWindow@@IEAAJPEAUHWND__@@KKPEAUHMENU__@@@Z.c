/*
 * XREFs of ?_CreateWorkerWindow@CWallpaperWindow@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x1804BD878
 * Callers:
 *     ?s_CreateInstance@CAnimatedWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAUIAnimatedWallpaper@@@Z @ 0x1804BDA00 (-s_CreateInstance@CAnimatedWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PE.c)
 *     ?s_CreateInstance@CWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@PEAPEAUIWallpaper@@@Z @ 0x1804BDAB0 (-s_CreateInstance@CWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PEAUIAnima.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CWallpaperWindow::_CreateWorkerWindow(CWallpaperWindow *this, HWND a2, __int64 a3)
{
  HWND v4; // rax
  HWND v5; // rcx
  int pvAttribute; // [rsp+30h] [rbp-18h] BYREF

  v4 = (HWND)SHCreateWorkerWindowW(CImpWndProc::s_WndProc, a2, a3);
  *((_QWORD *)this + 1) = v4;
  if ( v4 )
  {
    SetPropW(v4, L"NonRudeHWND", HANDLE_FLAG_INHERIT);
    DwmpTransitionWindow(*((_QWORD *)this + 1), 1073741841LL);
    v5 = (HWND)*((_QWORD *)this + 1);
    pvAttribute = 1;
    DwmSetWindowAttribute(v5, 0xCu, &pvAttribute, 4u);
    v4 = (HWND)*((_QWORD *)this + 1);
  }
  return v4 == 0LL ? 0x8007000E : 0;
}
