/*
 * XREFs of ?HasForeground@BadgeWindow@@UEAA_NXZ @ 0x1801FD990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall BadgeWindow::HasForeground(BadgeWindow *this)
{
  return this->_hwnd == GetForegroundWindow();
}
