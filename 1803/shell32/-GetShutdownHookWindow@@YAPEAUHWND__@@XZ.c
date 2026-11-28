/*
 * XREFs of ?GetShutdownHookWindow@@YAPEAUHWND__@@XZ @ 0x1801E06EC
 * Callers:
 *     ?CallShutdownHook@@YAHHPEA_J@Z @ 0x1801E0480 (-CallShutdownHook@@YAHHPEA_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

HWND GetShutdownHookWindow(void)
{
  HWND ForegroundWindow; // rax
  HWND v1; // rbx
  HMONITOR v2; // rax
  tagRECT Rect; // [rsp+20h] [rbp-58h] BYREF
  tagRECT rcDst; // [rsp+30h] [rbp-48h] BYREF
  tagMONITORINFO mi; // [rsp+40h] [rbp-38h] BYREF

  ForegroundWindow = GetForegroundWindow();
  v1 = ForegroundWindow;
  if ( ForegroundWindow
    && IsWindowVisible(ForegroundWindow)
    && (GetWindowLongW(v1, -20) & 8) != 0
    && (v2 = MonitorFromWindow(v1, 2u)) != 0LL
    && (mi.cbSize = 40, GetMonitorInfoW(v2, &mi))
    && (GetWindowRect(v1, &Rect), IntersectRect(&rcDst, &Rect, &mi.rcMonitor), EqualRect(&rcDst, &mi.rcMonitor)) )
  {
    return v1;
  }
  else
  {
    return 0LL;
  }
}
