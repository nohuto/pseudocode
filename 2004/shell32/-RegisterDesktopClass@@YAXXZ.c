/*
 * XREFs of ?RegisterDesktopClass@@YAXXZ @ 0x18008C7E4
 * Callers:
 *     SHCreateDesktop @ 0x18008C6B0 (SHCreateDesktop.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

void RegisterDesktopClass(void)
{
  HWND DesktopWindow; // rax
  WNDCLASSW WndClass; // [rsp+20h] [rbp-60h] BYREF

  *(_QWORD *)&WndClass.style = 8LL;
  WndClass.cbClsExtra = 0;
  WndClass.hIcon = 0LL;
  WndClass.lpszMenuName = 0LL;
  WndClass.cbWndExtra = 8;
  WndClass.lpfnWndProc = (WNDPROC)CDesktopBrowser::s_DesktopWndProc;
  WndClass.hInstance = g_hinst;
  DesktopWindow = GetDesktopWindow();
  WndClass.hbrBackground = (HBRUSH)2;
  WndClass.hCursor = (HCURSOR)GetClassLongPtrW(DesktopWindow, -12);
  WndClass.lpszClassName = L"Progman";
  RegisterClassW(&WndClass);
}
