/*
 * XREFs of ?_IsPixelMonochrome@CLockScreenApplicationManagerBase@@IEAA_NK_N@Z @ 0x1804352D0
 * Callers:
 *     ?_ValidateBadgeMonochrome@CLockScreenApplicationManagerBase@@IEAAJK_NPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@@Z @ 0x180435FA8 (-_ValidateBadgeMonochrome@CLockScreenApplicationManagerBase@@IEAAJK_NPEAUIWICImagingFactory@@PEA.c)
 * Callees:
 *     <none>
 */

char __fastcall CLockScreenApplicationManagerBase::_IsPixelMonochrome(
        CLockScreenApplicationManagerBase *this,
        unsigned int ulPixel,
        bool fImageIsHighContrastWhite)
{
  char v3; // cl

  v3 = 0;
  if ( !HIBYTE(ulPixel) )
    return 1;
  if ( !fImageIsHighContrastWhite )
    return (ulPixel | 0xFF000000) == -1;
  if ( (unsigned __int8)ulPixel <= 0x2Au && BYTE1(ulPixel) <= 0x2Au && BYTE2(ulPixel) <= 0x2Au )
    return 1;
  return v3;
}
