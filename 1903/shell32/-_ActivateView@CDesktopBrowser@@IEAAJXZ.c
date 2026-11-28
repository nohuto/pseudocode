/*
 * XREFs of ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x1800B5650
 * Callers:
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x1800B4D78 (-_CreateDesktopView@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     _SCNGetWindow @ 0x18004F174 (_SCNGetWindow.c)
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x18007A264 (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_ActivateView(HWND *this)
{
  LPARAM Listview; // rax
  __int64 v3; // rax

  Listview = CDesktopBrowser::_GetListview((CDesktopBrowser *)this, this[18]);
  SetShellWindowEx(this[17], Listview);
  PostMessageW(this[28], 0x559u, 0LL, 0LL);
  v3 = SCNGetWindow(1);
  SetShellChangeNotifyWindow(v3);
  return 0LL;
}
