/*
 * XREFs of ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x18009F5AC
 * Callers:
 *     ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x180082E4C (-_ActivateView@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x180082EBC (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 *     ?_OnSize@CDesktopBrowser@@IEAAJ_K@Z @ 0x18009C16C (-_OnSize@CDesktopBrowser@@IEAAJ_K@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18009F2F8 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z @ 0x1800CDA40 (-OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

LPARAM __fastcall CDesktopBrowser::_GetListview(CDesktopBrowser *this, HWND a2)
{
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
    return 0LL;
  lParam = 0LL;
  EnumChildWindows(a2, _Enum_Find_ListView, (LPARAM)&lParam);
  return lParam;
}
