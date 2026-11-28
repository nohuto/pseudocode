/*
 * XREFs of ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x180065EB4
 * Callers:
 *     ?OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z @ 0x180054DB0 (-OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180063F2C (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_OnSize@CDesktopBrowser@@IEAAJ_K@Z @ 0x1800642B0 (-_OnSize@CDesktopBrowser@@IEAAJ_K@Z.c)
 *     ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x180072EBC (-_ActivateView@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x180073024 (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

LPARAM __fastcall CDesktopBrowser::_GetListview(CDesktopBrowser *this, HWND a2)
{
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
    return 0LL;
  lParam = 0LL;
  EnumChildWindows(a2, (WNDENUMPROC)_Enum_Find_ListView, (LPARAM)&lParam);
  return lParam;
}
