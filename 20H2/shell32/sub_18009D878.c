/*
 * XREFs of sub_18009D878 @ 0x18009D878
 * Callers:
 *     sub_18009CB50 @ 0x18009CB50 (sub_18009CB50.c)
 * Callees:
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18009D878(LPVOID a1, HWND a2)
{
  unsigned int v2; // esi
  HWND v5; // rax
  signed int LastError; // eax
  tagRECT Rect; // [rsp+60h] [rbp-29h] BYREF
  WNDCLASSW WndClass; // [rsp+70h] [rbp-19h] BYREF

  v2 = 0;
  WndClass.lpfnWndProc = (WNDPROC)sub_1800B3CD0;
  WndClass.hInstance = hInstance;
  *(_QWORD *)&WndClass.style = 0LL;
  *(_QWORD *)&WndClass.cbClsExtra = 0LL;
  WndClass.hIcon = 0LL;
  WndClass.lpszMenuName = 0LL;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = (HBRUSH)GetStockObject(5);
  WndClass.lpszClassName = L"DUIViewWndClassName";
  RegisterClassW(&WndClass);
  GetClientRect(a2, &Rect);
  v5 = sub_18008B230(
         0x10000u,
         L"DUIViewWndClassName",
         0LL,
         0x42000000u,
         Rect.left,
         Rect.top,
         Rect.right,
         Rect.bottom,
         a2,
         0LL,
         hInstance,
         a1);
  *((_QWORD *)a1 + 11) = v5;
  if ( !v5 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v2;
}
