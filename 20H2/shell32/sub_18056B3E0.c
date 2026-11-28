/*
 * XREFs of sub_18056B3E0 @ 0x18056B3E0
 * Callers:
 *     sub_180567680 @ 0x180567680 (sub_180567680.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 sub_18056B3E0()
{
  HWND ShellWindow; // rax
  unsigned int v1; // ebx

  ShellWindow = GetShellWindow();
  v1 = 0;
  if ( ShellWindow )
  {
    if ( !PostMessageW(ShellWindow, 0x532u, 3uLL, 0LL) )
      return (unsigned int)sub_180036360();
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v1;
}
