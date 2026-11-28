/*
 * XREFs of ?SetActive@ForegroundStagingWindow@@UEAAJXZ @ 0x1802E60A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ForegroundStagingWindow::SetActive(ForegroundStagingWindow *this)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( SetForegroundWindow(this->_hwnd) )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x46u,
    "shell\\twinui\\multitaskingview\\lib\\ForegroundStagingWindow.h",
    -2147024891);
  return 2147942405LL;
}
