/*
 * XREFs of ?RegisterWindowClass@BadgeWindow@@AEAAXXZ @ 0x18018B894
 * Callers:
 *     ?EnsureWindow@BadgeWindow@@AEAAJXZ @ 0x18018AD90 (-EnsureWindow@BadgeWindow@@AEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x18005950E (memset_0.c)
 */

void __fastcall BadgeWindow::RegisterWindowClass(BadgeWindow *this)
{
  HCURSOR CursorW; // rax
  WNDCLASSEXW v2; // [rsp+20h] [rbp-58h] BYREF

  v2.cbSize = 80;
  memset_0(&v2.style, 0, 0x4CuLL);
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F86);
  v2.cbWndExtra = 8;
  v2.hCursor = CursorW;
  v2.lpfnWndProc = (WNDPROC)CWRLImpWndProc<BadgeWindow>::s_WndProcBase;
  v2.hInstance = (HINSTANCE)&_ImageBase;
  v2.lpszClassName = (LPCWSTR)L"BadgeWindow";
  RegisterClassExW(&v2);
}
