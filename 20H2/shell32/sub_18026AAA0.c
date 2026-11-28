/*
 * XREFs of sub_18026AAA0 @ 0x18026AAA0
 * Callers:
 *     sub_180102B34 @ 0x180102B34 (sub_180102B34.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1805160C8 @ 0x1805160C8 (sub_1805160C8.c)
 */

BOOL __fastcall sub_18026AAA0(HWND hWnd, HWND a2)
{
  HWND Parent; // rbx
  tagRECT Rect; // [rsp+40h] [rbp-38h] BYREF
  tagRECT v7; // [rsp+50h] [rbp-28h] BYREF

  Parent = GetParent(hWnd);
  GetWindowRect(hWnd, &Rect);
  GetWindowRect(a2, &v7);
  sub_1805160C8(0LL, Parent);
  SetWindowPos(hWnd, 0LL, v7.left, v7.top, 0, 0, 5u);
  return SetWindowPos(a2, 0LL, Rect.left, Rect.top, 0, 0, 5u);
}
