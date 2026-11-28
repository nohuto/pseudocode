/*
 * XREFs of ?_IsPixelMonochrome@CLockScreenApplicationManagerBase@@IEAA_NK_N@Z @ 0x18041AB48
 * Callers:
 *     ?_ValidateBadgeMonochrome@CLockScreenApplicationManagerBase@@IEAAJK_NPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@@Z @ 0x18041B830 (-_ValidateBadgeMonochrome@CLockScreenApplicationManagerBase@@IEAAJK_NPEAUIWICImagingFactory@@PEA.c)
 * Callees:
 *     <none>
 */

bool __fastcall CLockScreenApplicationManagerBase::_IsPixelMonochrome(
        CLockScreenApplicationManagerBase *this,
        int a2,
        char a3)
{
  bool v3; // cl

  v3 = HIBYTE(a2) == 0;
  if ( HIBYTE(a2) )
  {
    if ( a3 )
      return (unsigned __int8)a2 <= 0x2Au && BYTE1(a2) <= 0x2Au && BYTE2(a2) <= 0x2Au;
    else
      return (a2 | 0xFF000000) == -1;
  }
  return v3;
}
