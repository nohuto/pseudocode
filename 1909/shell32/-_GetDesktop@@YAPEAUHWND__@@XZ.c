/*
 * XREFs of ?_GetDesktop@@YAPEAUHWND__@@XZ @ 0x18003C9D8
 * Callers:
 *     _SCNGetWindow @ 0x180095FA4 (_SCNGetWindow.c)
 * Callees:
 *     ?_DontUseDesktopChangeRouter@@YAHXZ @ 0x18003CA70 (-_DontUseDesktopChangeRouter@@YAHXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

HWND _GetDesktop(void)
{
  HWND ShellWindow; // rax
  HWND v1; // rbx
  HANDLE v2; // rax
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  if ( (unsigned int)_DontUseDesktopChangeRouter() )
    return 0LL;
  ShellWindow = GetShellWindow();
  v1 = ShellWindow;
  if ( ShellWindow )
  {
    GetWindowThreadProcessId(ShellWindow, &dwProcessId);
    v2 = SHAllocShared(0LL, 4u, dwProcessId);
    if ( v2 )
    {
      SHFreeShared(v2, dwProcessId);
      return v1;
    }
    return 0LL;
  }
  return v1;
}
