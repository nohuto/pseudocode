/*
 * XREFs of ?_PointInControl@CRatingsControl@@AEAAHHH@Z @ 0x18039B5E4
 * Callers:
 *     ?_OnMouseMove@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z @ 0x18039B384 (-_OnMouseMove@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

BOOL __fastcall CRatingsControl::_PointInControl(HWND *this, unsigned int a2, unsigned int a3)
{
  tagRECT Rect; // [rsp+28h] [rbp-20h] BYREF

  GetClientRect(this[20], &Rect);
  return PtInRect(&Rect, (POINT)__PAIR64__(a3, a2));
}
