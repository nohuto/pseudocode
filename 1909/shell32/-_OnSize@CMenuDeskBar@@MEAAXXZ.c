/*
 * XREFs of ?_OnSize@CMenuDeskBar@@MEAAXXZ @ 0x18050C010
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall CMenuDeskBar::_OnSize(HWND *this)
{
  int left; // r8d
  bool v3; // zf
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF

  if ( this[11] )
  {
    GetClientRect(this[6], &Rect);
    if ( *((_DWORD *)this + 54) )
    {
      left = Rect.left;
    }
    else
    {
      left = Rect.left + *((_DWORD *)this + 55);
      v3 = (*((_BYTE *)this + 252) & 2) == 0;
      Rect.left = left;
      if ( !v3 )
        Rect.left = ++left;
    }
    SetWindowPos(this[11], 0LL, left, Rect.top, Rect.right - left, Rect.bottom - Rect.top, 0x34u);
    Rect.right = Rect.left;
    Rect.left -= *((_DWORD *)this + 55);
    if ( ((_BYTE)this[13] & 1) != 0 )
      InvalidateRect(this[6], &Rect, 1);
  }
}
