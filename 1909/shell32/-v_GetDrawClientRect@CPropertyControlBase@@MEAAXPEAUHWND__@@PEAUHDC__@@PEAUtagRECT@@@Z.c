/*
 * XREFs of ?v_GetDrawClientRect@CPropertyControlBase@@MEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z @ 0x1803E4780
 * Callers:
 *     ?v_GetDrawClientRect@CCalendarControl@@EEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z @ 0x18019F710 (-v_GetDrawClientRect@CCalendarControl@@EEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z.c)
 *     ?v_GetDrawClientRect@CStaticPropertyControl@@EEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z @ 0x1802E82A0 (-v_GetDrawClientRect@CStaticPropertyControl@@EEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_GetBorderSize@CPropertyControlBase@@AEAAXPEAU_MARGINS@@PEAUHDC__@@H@Z @ 0x1803E3264 (-_GetBorderSize@CPropertyControlBase@@AEAAXPEAU_MARGINS@@PEAUHDC__@@H@Z.c)
 *     ?_IndentRect@@YAXPEBU_MARGINS@@PEAUtagRECT@@@Z @ 0x1803E345C (-_IndentRect@@YAXPEBU_MARGINS@@PEAUtagRECT@@@Z.c)
 */

void __fastcall CPropertyControlBase::v_GetDrawClientRect(
        CPropertyControlBase *this,
        HWND hWnd,
        HDC a3,
        struct tagRECT *a4)
{
  struct _MARGINS v7; // [rsp+20h] [rbp-38h] BYREF

  GetClientRect(hWnd, a4);
  CPropertyControlBase::_GetBorderSize(this, &v7, a3, *((_DWORD *)this + 51));
  _IndentRect((__m128i *)&v7, (__m128i *)a4);
}
