/*
 * XREFs of ?_ShowWindowWithoutHourglass@CDesktopBrowser@@IEAAXXZ @ 0x1800A9330
 * Callers:
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1800A91F0 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDesktopBrowser::_ShowWindowWithoutHourglass(HWND *this)
{
  HCURSOR ClassLongPtrW; // rax

  ShowWindow(this[17], 5);
  ClassLongPtrW = (HCURSOR)GetClassLongPtrW(this[17], -12);
  SetCursor(ClassLongPtrW);
}
