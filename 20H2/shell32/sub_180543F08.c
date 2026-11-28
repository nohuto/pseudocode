/*
 * XREFs of sub_180543F08 @ 0x180543F08
 * Callers:
 *     sub_180543A60 @ 0x180543A60 (sub_180543A60.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

ATOM __fastcall sub_180543F08(__int64 a1)
{
  UINT v1; // eax
  WNDCLASSW WndClass; // [rsp+20h] [rbp-60h] BYREF

  *(&WndClass.style + 1) = 0;
  WndClass.cbClsExtra = 0;
  WndClass.hIcon = 0LL;
  WndClass.lpszMenuName = 0LL;
  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 120LL))(a1);
  WndClass.cbWndExtra = 8;
  WndClass.style = v1;
  WndClass.lpfnWndProc = (WNDPROC)sub_1800A92E0;
  WndClass.hInstance = hInstance;
  WndClass.hbrBackground = (HBRUSH)16;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.lpszClassName = L"BaseBar";
  return RegisterClassW(&WndClass);
}
