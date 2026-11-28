/*
 * XREFs of ?_DrawNormal@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTATES@@II@Z @ 0x1802B9F80
 * Callers:
 *     ?WindowlessDraw@CDrawPercentFull@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1802B9520 (-WindowlessDraw@CDrawPercentFull@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?WindowlessDraw@CDrawProgressBar@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1802B9600 (-WindowlessDraw@CDrawProgressBar@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_DrawBorder@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@@Z @ 0x1802B9C88 (-_DrawBorder@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@@Z.c)
 *     ?_FillRectColor@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@1KW4FILLSTATES@@@Z @ 0x1802BA1EC (-_FillRectColor@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@1KW4FILLSTATES@@@Z.c)
 */

int __fastcall CDrawProgressBase::_DrawNormal(
        CDrawProgressBase *this,
        HDC a2,
        const struct tagRECT *a3,
        COLORREF a4,
        enum TRANSPARENTBARSTATES a5,
        enum FILLSTATES a6,
        unsigned int a7,
        unsigned int a8)
{
  int result; // eax
  unsigned int v12; // ecx
  int v13; // r10d
  struct tagRECT v14; // [rsp+30h] [rbp-59h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-49h] BYREF
  tagTEXTMETRICW tm; // [rsp+50h] [rbp-39h] BYREF

  rc = *a3;
  GetTextMetricsW(a2, &tm);
  rc.top += (rc.bottom - tm.tmHeight - rc.top) / 2;
  rc.bottom = rc.top + tm.tmHeight;
  result = CDrawProgressBase::_DrawBorder(this, a2, &rc, a4, a5);
  if ( result >= 0 )
  {
    InflateRect(&rc, -1, -1);
    v12 = a7;
    if ( a7 <= a8 )
      v12 = a8;
    v13 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rc, 8));
    v14 = rc;
    v14.right = v13 - (v13 - _mm_cvtsi128_si32((__m128i)rc)) * (100 - 100 * a7 / v12) / 0x64;
    return CDrawProgressBase::_FillRectColor(this, a2, &rc, &v14, a4, a6);
  }
  return result;
}
