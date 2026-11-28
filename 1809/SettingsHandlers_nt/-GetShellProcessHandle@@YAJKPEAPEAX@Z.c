/*
 * XREFs of ?GetShellProcessHandle@@YAJKPEAPEAX@Z @ 0x1802256E4
 * Callers:
 *     ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x180224F94 (-CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetShellProcessHandle(DWORD a1, void **a2)
{
  HWND ShellWindow; // rax
  HANDLE v4; // rax
  DWORD dwProcessId; // [rsp+30h] [rbp+8h] BYREF

  dwProcessId = a1;
  *a2 = 0LL;
  ShellWindow = GetShellWindow();
  if ( ShellWindow
    && GetWindowThreadProcessId(ShellWindow, &dwProcessId)
    && (v4 = OpenProcess(0x80u, 0, dwProcessId), (*a2 = v4) != 0LL) )
  {
    return 0LL;
  }
  else
  {
    return 2147500037LL;
  }
}
