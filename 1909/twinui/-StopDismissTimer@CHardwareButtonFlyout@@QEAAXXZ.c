/*
 * XREFs of ?StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x18040AC04
 * Callers:
 *     ?OnListenedPropertyChanged@CHardwareButtonFlyout@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804092C0 (-OnListenedPropertyChanged@CHardwareButtonFlyout@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@.c)
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x18040ABA8 (-StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 * Callees:
 *     ?ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXXZ @ 0x180407C78 (-ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXXZ.c)
 */

void __fastcall CHardwareButtonFlyout::StopDismissTimer(HWND *this)
{
  CHardwareButtonFlyout::ChangeWindowPosition((CHardwareButtonFlyout *)this);
  ShowWindow(this[12], 8);
  RedrawWindow(this[12], 0LL, 0LL, 0x100u);
  SetLayeredWindowAttributes(this[12], 0, 0xFFu, 2u);
  KillTimer(this[13], 0x65uLL);
  KillTimer(this[13], 0x64uLL);
}
