/*
 * XREFs of sub_1803ABCA8 @ 0x1803ABCA8
 * Callers:
 *     sub_1803ABA3C @ 0x1803ABA3C (sub_1803ABA3C.c)
 * Callees:
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803ABCA8(_QWORD *a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  bool v4; // zf
  HWND v5; // rax
  WNDCLASSEXW v7; // [rsp+68h] [rbp-9h] BYREF

  v1 = a1[4];
  v2 = 0;
  v4 = v1 == 0;
  if ( !v1 )
  {
    v7.cbClsExtra = 0;
    v7.lpfnWndProc = (WNDPROC)sub_1803AC210;
    v7.hInstance = hInstance;
    v7.hIcon = 0LL;
    v7.lpszMenuName = 0LL;
    v7.hIconSm = 0LL;
    v7.cbSize = 80;
    v7.lpszClassName = L"UserEventWindow";
    v7.style = 8;
    v7.hbrBackground = (HBRUSH)16;
    v7.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    v7.cbWndExtra = 8;
    RegisterClassExW(&v7);
    v5 = sub_18008B230(0x20000u, L"UserEventWindow", 0LL, 0x80000000, 0, 0, 0, 0, HWND_MESSAGE, 0LL, hInstance, a1);
    a1[4] = v5;
    v4 = v5 == 0LL;
  }
  LOBYTE(v2) = !v4;
  return v2;
}
