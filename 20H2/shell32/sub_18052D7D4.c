/*
 * XREFs of sub_18052D7D4 @ 0x18052D7D4
 * Callers:
 *     sub_18052C3F0 @ 0x18052C3F0 (sub_18052C3F0.c)
 *     sub_18052C450 @ 0x18052C450 (sub_18052C450.c)
 *     sub_18052C660 @ 0x18052C660 (sub_18052C660.c)
 *     sub_18052C670 @ 0x18052C670 (sub_18052C670.c)
 *     sub_18052C680 @ 0x18052C680 (sub_18052C680.c)
 *     sub_18052CC70 @ 0x18052CC70 (sub_18052CC70.c)
 *     sub_18052CEC0 @ 0x18052CEC0 (sub_18052CEC0.c)
 *     sub_18052CFD0 @ 0x18052CFD0 (sub_18052CFD0.c)
 *     sub_18052CFE0 @ 0x18052CFE0 (sub_18052CFE0.c)
 *     sub_18052D0D0 @ 0x18052D0D0 (sub_18052D0D0.c)
 *     sub_18052D1F0 @ 0x18052D1F0 (sub_18052D1F0.c)
 *     sub_18052D200 @ 0x18052D200 (sub_18052D200.c)
 *     sub_18052D210 @ 0x18052D210 (sub_18052D210.c)
 *     sub_18052D220 @ 0x18052D220 (sub_18052D220.c)
 *     sub_18052D230 @ 0x18052D230 (sub_18052D230.c)
 *     sub_18052D280 @ 0x18052D280 (sub_18052D280.c)
 *     sub_18052D290 @ 0x18052D290 (sub_18052D290.c)
 *     sub_18052D2A0 @ 0x18052D2A0 (sub_18052D2A0.c)
 *     sub_18052D310 @ 0x18052D310 (sub_18052D310.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18052D7D4(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  WPARAM v3; // rsi
  HWND WindowW; // rax
  HWND v5; // rdi
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = a2;
  if ( *(_DWORD *)(a1 + 16) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    v5 = WindowW;
    if ( WindowW )
    {
      GetWindowThreadProcessId(WindowW, &dwProcessId);
      AllowSetForegroundWindow(dwProcessId);
      PostMessageW(v5, 0x111u, v3, 0LL);
    }
  }
  return v2;
}
