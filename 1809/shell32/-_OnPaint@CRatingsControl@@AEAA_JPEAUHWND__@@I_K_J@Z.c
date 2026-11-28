/*
 * XREFs of ?_OnPaint@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18039B484
 * Callers:
 *     ?_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18039AAE4 (-_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_Draw@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x18039A6D8 (-_Draw@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z.c)
 *     ?_OnEraseBackground@CRatingsControl@@AEAA_JPEAUHWND__@@PEAUHDC__@@@Z @ 0x18039AF34 (-_OnEraseBackground@CRatingsControl@@AEAA_JPEAUHWND__@@PEAUHDC__@@@Z.c)
 */

__int64 __fastcall CRatingsControl::_OnPaint(CRatingsControl *this, HWND a2)
{
  HDC v4; // rsi
  CRatingsControl *v5; // rcx
  tagRECT Rect; // [rsp+30h] [rbp-88h] BYREF
  RECT rc; // [rsp+40h] [rbp-78h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+50h] [rbp-68h] BYREF

  if ( GetUpdateRect(a2, 0LL, 0) )
  {
    v4 = BeginPaint(a2, &Paint);
    CRatingsControl::_OnEraseBackground(v5, a2, v4);
    GetClientRect(a2, &Rect);
    CRatingsControl::_Draw(this, v4, (CRatingsControl *)((char *)this + 256), &Rect, *((_DWORD *)this + 71));
    if ( *((_DWORD *)this + 68) && (*((_BYTE *)this + 308) & 1) == 0 )
    {
      rc = Rect;
      DrawFocusRect(v4, &rc);
    }
    EndPaint(a2, &Paint);
  }
  return 0LL;
}
