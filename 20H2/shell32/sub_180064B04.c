/*
 * XREFs of sub_180064B04 @ 0x180064B04
 * Callers:
 *     sub_180049B84 @ 0x180049B84 (sub_180049B84.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 * Callees:
 *     sub_1800640D4 @ 0x1800640D4 (sub_1800640D4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HWND sub_180064B04()
{
  HWND ShellWindow; // rax
  HWND v1; // rbx
  __int64 v3; // rax
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  if ( (unsigned int)sub_1800640D4() )
    return 0LL;
  ShellWindow = GetShellWindow();
  v1 = ShellWindow;
  if ( ShellWindow )
  {
    GetWindowThreadProcessId(ShellWindow, &dwProcessId);
    v3 = SHCORE_182(0LL, 4LL, dwProcessId);
    if ( v3 )
    {
      SHCORE_187(v3, dwProcessId);
      return v1;
    }
    return 0LL;
  }
  return v1;
}
