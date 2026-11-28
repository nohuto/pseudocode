/*
 * XREFs of ?FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z @ 0x1800C32EC
 * Callers:
 *     SHDesktopMessageLoop @ 0x1800C3510 (SHDesktopMessageLoop.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall FriendlySetForegroundWindow(HWND hWnd)
{
  HWND ForegroundWindow; // rax
  HWND v3; // rbx
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  ForegroundWindow = GetForegroundWindow();
  v3 = ForegroundWindow;
  if ( !ForegroundWindow )
    goto LABEL_2;
  GetWindowThreadProcessId(ForegroundWindow, &dwProcessId);
  if ( dwProcessId == GetCurrentProcessId() )
    v3 = 0LL;
  if ( !v3 )
LABEL_2:
    SetForegroundWindow(hWnd);
}
