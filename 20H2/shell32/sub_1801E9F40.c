/*
 * XREFs of sub_1801E9F40 @ 0x1801E9F40
 * Callers:
 *     sub_1801E40D0 @ 0x1801E40D0 (sub_1801E40D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

tagRECT *__fastcall sub_1801E9F40(__int64 a1, tagRECT *a2)
{
  HWND ForegroundWindow; // rdi
  tagRECT *result; // rax
  tagPOINT Point; // [rsp+20h] [rbp-18h] BYREF

  ForegroundWindow = GetForegroundWindow();
  if ( !ForegroundWindow )
    ForegroundWindow = GetDesktopWindow();
  GetCursorPos(&Point);
  ScreenToClient(ForegroundWindow, &Point);
  GetWindowRect(ForegroundWindow, a2);
  result = a2;
  a2->right -= a2->left;
  a2->bottom -= a2->top;
  *(tagPOINT *)&a2->left = Point;
  return result;
}
