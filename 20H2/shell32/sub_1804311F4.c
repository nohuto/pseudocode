/*
 * XREFs of sub_1804311F4 @ 0x1804311F4
 * Callers:
 *     sub_180069FE0 @ 0x180069FE0 (sub_180069FE0.c)
 *     sub_1800C5A00 @ 0x1800C5A00 (sub_1800C5A00.c)
 *     sub_180430D2C @ 0x180430D2C (sub_180430D2C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804311F4(HWND hWnd)
{
  unsigned int v1; // ebx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  if ( hWnd )
  {
    if ( IsWindowVisible(hWnd) )
    {
      Rect = 0LL;
      GetWindowRect(hWnd, &Rect);
      if ( Rect.bottom - Rect.top > 0 )
        return Rect.right - Rect.left > 0;
    }
  }
  return v1;
}
