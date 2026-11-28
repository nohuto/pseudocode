/*
 * XREFs of sub_180095F34 @ 0x180095F34
 * Callers:
 *     SHELL32_200 @ 0x180095E00 (SHELL32_200.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ATOM sub_180095F34()
{
  HWND DesktopWindow; // rax
  WNDCLASSW WndClass; // [rsp+20h] [rbp-60h] BYREF

  *(_QWORD *)&WndClass.style = 8LL;
  WndClass.cbClsExtra = 0;
  WndClass.hIcon = 0LL;
  WndClass.lpszMenuName = 0LL;
  WndClass.cbWndExtra = 8;
  WndClass.lpfnWndProc = (WNDPROC)sub_18005B520;
  WndClass.hInstance = hInstance;
  DesktopWindow = GetDesktopWindow();
  WndClass.hbrBackground = (HBRUSH)2;
  WndClass.hCursor = (HCURSOR)GetClassLongPtrW(DesktopWindow, -12);
  WndClass.lpszClassName = L"Progman";
  return RegisterClassW(&WndClass);
}
