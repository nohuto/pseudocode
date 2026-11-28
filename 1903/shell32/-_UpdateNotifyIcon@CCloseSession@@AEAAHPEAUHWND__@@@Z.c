/*
 * XREFs of ?_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x1804280DC
 * Callers:
 *     ?_TipThreadProc@CCloseSession@@AEAAKXZ @ 0x180427F58 (-_TipThreadProc@CCloseSession@@AEAAKXZ.c)
 * Callees:
 *     Shell_NotifyIconW @ 0x180044B00 (Shell_NotifyIconW.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

__int64 __fastcall CCloseSession::_UpdateNotifyIcon(CCloseSession *this, HWND a2)
{
  unsigned int v3; // ebx
  struct _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-3E8h] BYREF

  *((_DWORD *)this + 1) = 1;
  memset_0(&Data, 0, sizeof(Data));
  Data.cbSize = 976;
  Data.hWnd = a2;
  Data.uFlags = 16;
  LoadStringW(g_hinst, 0xC3CBu, Data.szInfo, 256);
  Data.uTimeout = 10000;
  LoadStringW(g_hinst, 0xC3CCu, Data.szInfoTitle, 64);
  Data.dwInfoFlags = 1;
  v3 = Shell_NotifyIconW(1u, &Data);
  SetTimer(a2, 0x312uLL, 0x4E20u, 0LL);
  return v3;
}
