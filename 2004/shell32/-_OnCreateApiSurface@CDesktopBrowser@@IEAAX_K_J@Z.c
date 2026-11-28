/*
 * XREFs of ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x18008B488
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180073530 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18008B594 (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z @ 0x18008B7D0 (-RegisterWindow@CDesktopBrowser@@UEAAJHH@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

void __fastcall CDesktopBrowser::_OnCreateApiSurface(HWND *this, WPARAM wParam, LPARAM lParam)
{
  int pvAttribute; // [rsp+20h] [rbp-28h] BYREF

  pvAttribute = 1;
  DwmSetWindowAttribute(this[17], 0xCu, &pvAttribute, 4u);
  CDesktopBrowser::RegisterWindow((CDesktopBrowser *)(this + 8), 0, 8);
  CDesktopBrowser::_RegisterDesktopWallpaper((CDesktopBrowser *)this);
  PostMessageW(this[28], 0x574u, wParam, lParam);
}
