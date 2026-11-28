/*
 * XREFs of sub_18044D8D0 @ 0x18044D8D0
 * Callers:
 *     sub_18044D9F4 @ 0x18044D9F4 (sub_18044D9F4.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     Shell_NotifyIconW @ 0x18007AC60 (Shell_NotifyIconW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180267BE8 @ 0x180267BE8 (sub_180267BE8.c)
 */

BOOL __fastcall sub_18044D8D0(__int64 a1, HWND a2)
{
  HICON *v2; // rbx
  struct _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-E0h] BYREF

  v2 = (HICON *)(a1 + 8);
  sub_180267BE8(SIID_DRIVECD, 0x100u, (HICON *)(a1 + 8));
  memset(&Data, 0, sizeof(Data));
  Data.hIcon = *v2;
  Data.cbSize = 976;
  Data.hWnd = a2;
  Data.uFlags = 23;
  Data.uCallbackMessage = 1125;
  LoadStringW(hInstance, 0xC3C9u, Data.szTip, 128);
  sub_180055790(Data.szInfo, 256LL, (__int64)Data.szTip);
  Data.uTimeout = 10000;
  LoadStringW(hInstance, 0xC3CAu, Data.szInfoTitle, 64);
  Data.dwInfoFlags = 1;
  return Shell_NotifyIconW(0, &Data);
}
