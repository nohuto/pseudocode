/*
 * XREFs of sub_18008ADC8 @ 0x18008ADC8
 * Callers:
 *     sub_18008C900 @ 0x18008C900 (sub_18008C900.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ATOM sub_18008ADC8()
{
  WNDCLASSW WndClass; // [rsp+20h] [rbp-68h] BYREF

  *(_QWORD *)&WndClass.style = 0LL;
  WndClass.cbClsExtra = 0;
  WndClass.hIcon = 0LL;
  WndClass.lpszMenuName = 0LL;
  WndClass.lpfnWndProc = (WNDPROC)sub_180071B80;
  WndClass.cbWndExtra = 8;
  WndClass.hInstance = hInstance;
  WndClass.hbrBackground = (HBRUSH)6;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.lpszClassName = L"SHELLDLL_DefView";
  return RegisterClassW(&WndClass);
}
