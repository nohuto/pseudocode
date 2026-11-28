/*
 * XREFs of sub_18025538C @ 0x18025538C
 * Callers:
 *     sub_18026A740 @ 0x18026A740 (sub_18026A740.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     DAD_DragMove @ 0x180255330 (DAD_DragMove.c)
 */

BOOL __fastcall sub_18025538C(HWND hWnd, __int64 a2)
{
  POINT pt; // [rsp+20h] [rbp-38h]
  tagRECT Rect; // [rsp+30h] [rbp-28h] BYREF

  GetWindowRect(hWnd, &Rect);
  if ( (GetWindowLongW(hWnd, -20) & 0x400000) != 0 )
    pt.x = Rect.right - a2;
  else
    pt.x = a2 - Rect.left;
  pt.y = HIDWORD(a2) - Rect.top;
  return DAD_DragMove(pt);
}
