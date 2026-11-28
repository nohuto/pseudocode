/*
 * XREFs of ?_IsWindowAmbiguousForMonitorMapping@CImmersiveHotkeyNotification@@CA_NPEAUHWND__@@@Z @ 0x1802668A0
 * Callers:
 *     ?_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z @ 0x18025EF34 (-_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@P.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

char __fastcall CImmersiveHotkeyNotification::_IsWindowAmbiguousForMonitorMapping(HWND hWnd)
{
  int ClassNameW; // eax
  char v3; // bl
  tagRECT Rect; // [rsp+30h] [rbp-238h] BYREF
  WCHAR ClassName[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( !hWnd
    || hWnd == GetShellWindow()
    || hWnd == GetDesktopWindow()
    || !IsWindowVisible(hWnd)
    || !GetWindowRect(hWnd, &Rect)
    || IsRectEmpty(&Rect) )
  {
    return 1;
  }
  ClassNameW = GetClassNameW(hWnd, ClassName, 260);
  v3 = 1;
  if ( ClassNameW > 0 && CompareStringOrdinal(ClassName, -1, L"Shell_TrayWnd", -1, 1) != 2 )
    return CompareStringOrdinal(ClassName, -1, L"Shell_SecondaryTrayWnd", -1, 1) == 2;
  return v3;
}
