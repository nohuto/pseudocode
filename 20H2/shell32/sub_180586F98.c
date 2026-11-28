/*
 * XREFs of sub_180586F98 @ 0x180586F98
 * Callers:
 *     sub_180587290 @ 0x180587290 (sub_180587290.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HWND sub_180586F98()
{
  __int64 v0; // rbx
  HMONITOR v1; // rax
  HWND hwnd; // [rsp+60h] [rbp+7h] BYREF
  LPARAM lParam; // [rsp+68h] [rbp+Fh] BYREF
  DWORD CurrentProcessId; // [rsp+70h] [rbp+17h]
  tagMONITORINFO mi; // [rsp+78h] [rbp+1Fh] BYREF

  v0 = 0LL;
  hwnd = 0LL;
  lParam = (LPARAM)&hwnd;
  CurrentProcessId = GetCurrentProcessId();
  EnumWindows((WNDENUMPROC)sub_180586C30, (LPARAM)&lParam);
  if ( hwnd )
  {
    v1 = MonitorFromWindow(hwnd, 0);
    if ( v1 )
    {
      mi.cbSize = 40;
      memset(&mi.rcMonitor, 0, 36);
      if ( GetMonitorInfoW(v1, &mi) )
        return CreateWindowExW(
                 0,
                 L"static",
                 0LL,
                 0,
                 (mi.rcWork.left + mi.rcWork.right) / 2,
                 (mi.rcWork.bottom + mi.rcWork.top) / 2,
                 0,
                 0,
                 0LL,
                 0LL,
                 0LL,
                 0LL);
    }
  }
  return (HWND)v0;
}
