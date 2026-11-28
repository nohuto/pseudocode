/*
 * XREFs of ?_InvokeClockFlyout@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180270824
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800E7200 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveHotkeyNotification::_InvokeClockFlyout(CImmersiveHotkeyNotification *this)
{
  HWND WindowW; // rax

  WindowW = hwndTaskbar;
  if ( hwndTaskbar || (WindowW = FindWindowW(L"Shell_TrayWnd", 0LL), (hwndTaskbar = WindowW) != 0LL) )
    PostMessageW(WindowW, 0x5CEu, 0LL, 0LL);
  return 0LL;
}
