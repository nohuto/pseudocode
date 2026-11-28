/*
 * XREFs of ?TakeForeground@BadgeWindow@@UEAAJXZ @ 0x18023B340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall BadgeWindow::TakeForeground(BadgeWindow *this)
{
  const char *v1; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( SetForegroundWindow(this->_hwnd) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x11Eu,
             "shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
             v1);
}
