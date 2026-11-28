/*
 * XREFs of ?RegisterDesktopClass@@YAXXZ @ 0x1800B3BD4
 * Callers:
 *     SHCreateDesktop @ 0x1800B3AA0 (SHCreateDesktop.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

void RegisterDesktopClass(void)
{
  HWND DesktopWindow; // rax
  HCURSOR ClassLongPtrW; // rax
  WNDCLASSW WndClass; // [rsp+20h] [rbp-68h] BYREF

  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.lpfnWndProc = (WNDPROC)CDesktopBrowser::s_DesktopWndProc;
  WndClass.hInstance = g_hinst;
  WndClass.style = 8;
  WndClass.cbWndExtra = 8;
  DesktopWindow = GetDesktopWindow();
  ClassLongPtrW = (HCURSOR)GetClassLongPtrW(DesktopWindow, -12);
  WndClass.hbrBackground = (HBRUSH)2;
  WndClass.hCursor = ClassLongPtrW;
  WndClass.lpszClassName = L"Progman";
  RegisterClassW(&WndClass);
}
