/*
 * XREFs of ?TakeForeground@TabletModeInputHandler@@UEAAJXZ @ 0x180434010
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeInputHandler@@QEAAJW4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAUITabletModeInputCallback@@@Z @ 0x180433D98 (-RuntimeClassInitialize@TabletModeInputHandler@@QEAAJW4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAU.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TabletModeInputHandler::TakeForeground(TabletModeInputHandler *this)
{
  const char *v1; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( SetForegroundWindow(this->_hwnd) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x75u,
             "shell\\twinui\\tabletmode\\lib\\tabletmodeinputhandler.cpp",
             v1);
}
