/*
 * XREFs of ?StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x180405A24
 * Callers:
 *     ?OnListenedPropertyChanged@CHardwareButtonFlyout@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804040E0 (-OnListenedPropertyChanged@CHardwareButtonFlyout@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@.c)
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x1804059C8 (-StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 * Callees:
 *     ?ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXXZ @ 0x180402A98 (-ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXXZ.c)
 */

void __fastcall CHardwareButtonFlyout::StopDismissTimer(CHardwareButtonFlyout *this)
{
  CHardwareButtonFlyout::ChangeWindowPosition(this);
  ShowWindow(this->_hFlyoutWindow, 8);
  RedrawWindow(this->_hFlyoutWindow, 0LL, 0LL, 0x100u);
  SetLayeredWindowAttributes(this->_hFlyoutWindow, 0, 0xFFu, 2u);
  KillTimer(this->_hTimerWindow, 0x65uLL);
  KillTimer(this->_hTimerWindow, 0x64uLL);
}
