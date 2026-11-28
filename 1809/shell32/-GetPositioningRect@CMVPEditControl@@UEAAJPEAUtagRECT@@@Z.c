/*
 * XREFs of ?GetPositioningRect@CMVPEditControl@@UEAAJPEAUtagRECT@@@Z @ 0x1802F5FC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CMVPEditControl::GetPositioningRect(HWND *this, struct tagRECT *a2)
{
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  GetWindowRect(*(this - 27), a2);
  GetWindowRect(this[3], &Rect);
  if ( Rect.left - a2->left > 2 )
  {
    InflateRect(&Rect, 2, 2);
    *a2 = Rect;
  }
  return 0LL;
}
