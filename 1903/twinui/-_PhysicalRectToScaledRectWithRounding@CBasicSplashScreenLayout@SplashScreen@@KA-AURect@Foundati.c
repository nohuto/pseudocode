/*
 * XREFs of ?_PhysicalRectToScaledRectWithRounding@CBasicSplashScreenLayout@SplashScreen@@KA?AURect@Foundation@Windows@@IAEBU345@@Z @ 0x18043D6D0
 * Callers:
 *     ?GetRelativeImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA?AURect@Foundation@Windows@@XZ @ 0x18043D5B0 (-GetRelativeImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA-AURect@Foundation@Windows@.c)
 * Callees:
 *     <none>
 */

Windows::Foundation::Rect *__fastcall SplashScreen::CBasicSplashScreenLayout::_PhysicalRectToScaledRectWithRounding(
        Windows::Foundation::Rect *result,
        int scaleFactor,
        const Windows::Foundation::Rect *physicalRect)
{
  int v6; // eax
  int Y; // ecx
  int v8; // eax
  int Width; // ecx
  int v10; // eax
  int Height; // ecx
  __m128i v12; // xmm0
  Windows::Foundation::Rect *v13; // rax

  v6 = MulDiv((int)physicalRect->X, 100, scaleFactor);
  Y = (int)physicalRect->Y;
  result->X = (float)v6;
  v8 = MulDiv(Y, 100, scaleFactor);
  Width = (int)physicalRect->Width;
  result->Y = (float)v8;
  v10 = MulDiv(Width, 100, scaleFactor);
  Height = (int)physicalRect->Height;
  result->Width = (float)v10;
  v12 = _mm_cvtsi32_si128(MulDiv(Height, 100, scaleFactor));
  v13 = result;
  LODWORD(result->Height) = _mm_cvtepi32_ps(v12).m128_u32[0];
  return v13;
}
