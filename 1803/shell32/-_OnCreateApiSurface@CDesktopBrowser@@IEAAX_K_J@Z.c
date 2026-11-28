/*
 * XREFs of ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180416A74
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180076860 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x180077844 (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z @ 0x180414EC0 (-RegisterWindow@CDesktopBrowser@@UEAAJHH@Z.c)
 */

void __fastcall CDesktopBrowser::_OnCreateApiSurface(HWND *this, WPARAM wParam, LPARAM lParam)
{
  int pvAttribute; // [rsp+20h] [rbp-28h] BYREF

  pvAttribute = 1;
  DwmSetWindowAttribute(this[17], 0xCu, &pvAttribute, 4u);
  CDesktopBrowser::RegisterWindow((CDesktopBrowser *)(this + 8), 0, 8u);
  CDesktopBrowser::_RegisterDesktopWallpaper((CDesktopBrowser *)this);
  PostMessageW(this[28], 0x574u, wParam, lParam);
}
