/*
 * XREFs of ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x1804151A0
 * Callers:
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x18041540C (-_CreateDesktopView@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x180077898 (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     SCNInitializeDesktop @ 0x180209F44 (SCNInitializeDesktop.c)
 */

__int64 __fastcall CDesktopBrowser::_ActivateView(HWND *this)
{
  LPARAM Listview; // rax

  Listview = CDesktopBrowser::_GetListview((CDesktopBrowser *)this, this[18]);
  SetShellWindowEx(this[17], Listview);
  PostMessageW(this[28], 0x559u, 0LL, 0LL);
  SCNInitializeDesktop();
  return 0LL;
}
