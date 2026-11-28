/*
 * XREFs of sub_1802C9DF4 @ 0x1802C9DF4
 * Callers:
 *     sub_1802C3DF4 @ 0x1802C3DF4 (sub_1802C3DF4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_1802C9DF4(HWND hWnd, int dx, int dy)
{
  HWND v5; // rsi
  UINT i; // edx
  HWND Parent; // rax
  HWND Window; // rax
  HWND v9; // rbp
  HWND v10; // rax
  tagRECT Rect; // [rsp+40h] [rbp-38h] BYREF

  v5 = hWnd;
  if ( dx || dy )
  {
    for ( i = 5; ; i = 2 )
    {
      Window = GetWindow(hWnd, i);
      v9 = Window;
      if ( !Window )
        break;
      GetWindowRect(Window, &Rect);
      Parent = GetParent(v9);
      MapWindowPoints(0LL, Parent, (LPPOINT)&Rect, 2u);
      OffsetRect(&Rect, dx, dy);
      SetWindowPos(v9, 0LL, Rect.left, Rect.top, 0, 0, 5u);
      hWnd = v9;
    }
    GetWindowRect(v5, &Rect);
    v10 = GetParent(v5);
    MapWindowPoints(0LL, v10, (LPPOINT)&Rect, 2u);
    SetWindowPos(v5, 0LL, 0, 0, Rect.right + dx - Rect.left, Rect.bottom + dy - Rect.top, 6u);
  }
}
