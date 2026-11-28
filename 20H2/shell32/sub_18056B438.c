/*
 * XREFs of sub_18056B438 @ 0x18056B438
 * Callers:
 *     sub_18056AC30 @ 0x18056AC30 (sub_18056AC30.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18056B438(__int64 a1, __int64 a2, __int64 a3, LRESULT *a4)
{
  unsigned int v4; // ebx
  HWND ShellWindow; // rax

  v4 = 0;
  *a4 = 0LL;
  ShellWindow = GetShellWindow();
  if ( ShellWindow )
    *a4 = SendMessageW(ShellWindow, 0x52Eu, 0LL, 0LL);
  else
    return (unsigned int)-2147467259;
  return v4;
}
