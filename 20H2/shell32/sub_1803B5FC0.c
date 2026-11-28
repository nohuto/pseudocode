/*
 * XREFs of sub_1803B5FC0 @ 0x1803B5FC0
 * Callers:
 *     sub_1803B5FA0 @ 0x1803B5FA0 (sub_1803B5FA0.c)
 *     sub_1803EE850 @ 0x1803EE850 (sub_1803EE850.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

BOOL __fastcall sub_1803B5FC0(HWND hWnd, int a2, int a3)
{
  HWND Parent; // rax
  HWND v7; // rax
  tagRECT Rect; // [rsp+40h] [rbp-38h] BYREF

  GetWindowRect(hWnd, &Rect);
  Parent = GetParent(hWnd);
  if ( (GetWindowLongW(Parent, -20) & 0x400000) != 0 )
    Rect.left -= a2;
  else
    Rect.left += a2;
  Rect.top += a3;
  v7 = GetParent(hWnd);
  MapWindowPoints(0LL, v7, (LPPOINT)&Rect, 2u);
  return SetWindowPos(hWnd, 0LL, Rect.left, Rect.top, 0, 0, 0x15u);
}
