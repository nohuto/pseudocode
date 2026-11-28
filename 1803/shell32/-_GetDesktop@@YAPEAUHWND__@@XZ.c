/*
 * XREFs of ?_GetDesktop@@YAPEAUHWND__@@XZ @ 0x180055A00
 * Callers:
 *     SHChangeNotify @ 0x18002B030 (SHChangeNotify.c)
 *     _SCNGetWindow @ 0x18002B5F4 (_SCNGetWindow.c)
 * Callees:
 *     ?_DontUseDesktopChangeRouter@@YAHXZ @ 0x180055788 (-_DontUseDesktopChangeRouter@@YAHXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

HWND _GetDesktop(void)
{
  HWND ShellWindow; // rax
  HWND v1; // rbx
  HANDLE v3; // rax
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  if ( (unsigned int)_DontUseDesktopChangeRouter() )
    return 0LL;
  ShellWindow = GetShellWindow();
  v1 = ShellWindow;
  if ( ShellWindow )
  {
    GetWindowThreadProcessId(ShellWindow, &dwProcessId);
    v3 = SHAllocShared(0LL, 4u, dwProcessId);
    if ( v3 )
    {
      SHFreeShared(v3, dwProcessId);
      return v1;
    }
    return 0LL;
  }
  return v1;
}
