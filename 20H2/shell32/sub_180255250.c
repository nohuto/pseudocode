/*
 * XREFs of sub_180255250 @ 0x180255250
 * Callers:
 *     sub_18026A6F0 @ 0x18026A6F0 (sub_18026A6F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     DAD_DragEnterEx2 @ 0x1802551F0 (DAD_DragEnterEx2.c)
 */

BOOL __fastcall sub_180255250(HWND hwndTarget, __int64 a2, IDataObject *a3)
{
  POINT ptStart; // [rsp+20h] [rbp-48h]
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF

  GetWindowRect(hwndTarget, &Rect);
  if ( (GetWindowLongW(hwndTarget, -20) & 0x400000) != 0 )
    ptStart.x = Rect.right - a2;
  else
    ptStart.x = a2 - Rect.left;
  ptStart.y = HIDWORD(a2) - Rect.top;
  return DAD_DragEnterEx2(hwndTarget, ptStart, a3);
}
