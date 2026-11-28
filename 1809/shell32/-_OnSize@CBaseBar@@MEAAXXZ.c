/*
 * XREFs of ?_OnSize@CBaseBar@@MEAAXXZ @ 0x1805178F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall CBaseBar::_OnSize(HWND *this)
{
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  if ( this[11] )
  {
    GetClientRect(this[6], &Rect);
    SetWindowPos(this[11], 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x14u);
  }
}
