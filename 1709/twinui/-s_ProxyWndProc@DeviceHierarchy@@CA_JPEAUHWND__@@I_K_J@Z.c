/*
 * XREFs of ?s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804B8D90
 * Callers:
 *     <none>
 * Callees:
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1803B6A24 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?_EvaluateSharingData@DeviceHierarchy@@AEAAXXZ @ 0x1804B8124 (-_EvaluateSharingData@DeviceHierarchy@@AEAAXXZ.c)
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x1804B83A8 (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 *     ?_ShowDevicesUI@DeviceHierarchy@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x1804B88D4 (-_ShowDevicesUI@DeviceHierarchy@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 */

LRESULT __fastcall DeviceHierarchy::s_ProxyWndProc(HWND hwnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
  __int64 v8; // rbx
  DeviceHierarchy *WindowLongPtrW; // rdi

  v8 = 0LL;
  WindowLongPtrW = (DeviceHierarchy *)GetWindowLongPtrW(hwnd, 0);
  if ( !WindowLongPtrW )
    return DefWindowProcW(hwnd, uMsg, wParam, lParam);
  switch ( uMsg )
  {
    case 0x401u:
      DeviceHierarchy::_EvaluateSharingData(WindowLongPtrW);
      if ( !WindowLongPtrW->_fTapSendRequested )
        return v8;
      FireContentTransition(WindowLongPtrW->_peProgressContainer, WindowLongPtrW->_peAppName, 0LL);
      WindowLongPtrW->_fTapSendRequested = 0;
      goto LABEL_10;
    case 0x402u:
      DeviceHierarchy::_ShowDevicesUI(WindowLongPtrW, (DEVICESFLOW_FLAGS)lParam);
      return v8;
    case 0x403u:
LABEL_10:
      DeviceHierarchy::_LaunchTapSend(WindowLongPtrW);
      return v8;
  }
  return DefWindowProcW(hwnd, uMsg, wParam, lParam);
}
