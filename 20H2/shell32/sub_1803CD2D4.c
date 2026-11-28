/*
 * XREFs of sub_1803CD2D4 @ 0x1803CD2D4
 * Callers:
 *     sub_1803CC550 @ 0x1803CC550 (sub_1803CC550.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803CD2D4(LPVOID a1, HWND a2, int *a3)
{
  unsigned int v3; // r14d
  HWND v7; // rax
  WNDCLASSW WndClass; // [rsp+60h] [rbp-29h] BYREF

  v3 = 0;
  WndClass.cbWndExtra = 8;
  *(_QWORD *)&WndClass.style = 0LL;
  WndClass.lpfnWndProc = (WNDPROC)sub_1803CE6E0;
  WndClass.hInstance = hInstance;
  WndClass.cbClsExtra = 0;
  WndClass.hIcon = 0LL;
  WndClass.lpszMenuName = 0LL;
  WndClass.hbrBackground = 0LL;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.lpszClassName = L"RatingsControl";
  RegisterClassW(&WndClass);
  v7 = sub_18008B230(
         0,
         L"RatingsControl",
         0LL,
         0x50000000u,
         *a3,
         a3[1],
         a3[2] - *a3,
         a3[3] - a3[1],
         a2,
         (HMENU)0x100,
         hInstance,
         a1);
  *((_QWORD *)a1 + 20) = v7;
  if ( !v7 )
    return (unsigned int)sub_180036360();
  return v3;
}
