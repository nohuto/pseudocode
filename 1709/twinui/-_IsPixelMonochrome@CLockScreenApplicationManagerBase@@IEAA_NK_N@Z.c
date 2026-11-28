/*
 * XREFs of ?_IsPixelMonochrome@CLockScreenApplicationManagerBase@@IEAA_NK_N@Z @ 0x1804939F8
 * Callers:
 *     ?_ValidateBadgeMonochrome@CLockScreenApplicationManagerBase@@IEAAJK_NPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@@Z @ 0x1804946C0 (-_ValidateBadgeMonochrome@CLockScreenApplicationManagerBase@@IEAAJK_NPEAUIWICImagingFactory@@PEA.c)
 * Callees:
 *     <none>
 */

bool __fastcall CLockScreenApplicationManagerBase::_IsPixelMonochrome(
        CLockScreenApplicationManagerBase *this,
        unsigned int ulPixel,
        bool fImageIsHighContrastWhite)
{
  bool v3; // cl

  v3 = HIBYTE(ulPixel) == 0;
  if ( HIBYTE(ulPixel) )
  {
    if ( fImageIsHighContrastWhite )
      return (unsigned __int8)ulPixel <= 0x2Au && BYTE1(ulPixel) <= 0x2Au && BYTE2(ulPixel) <= 0x2Au;
    else
      return (ulPixel | 0xFF000000) == -1;
  }
  return v3;
}
