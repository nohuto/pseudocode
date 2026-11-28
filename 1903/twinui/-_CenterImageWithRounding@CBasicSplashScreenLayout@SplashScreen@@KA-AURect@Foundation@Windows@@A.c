/*
 * XREFs of ?_CenterImageWithRounding@CBasicSplashScreenLayout@SplashScreen@@KA?AURect@Foundation@Windows@@AEBUSize@45@AEBU345@@Z @ 0x18043D620
 * Callers:
 *     ?GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA?AURect@Foundation@Windows@@XZ @ 0x18043D4A0 (-GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA-AURect@Foundation@Windows@.c)
 * Callees:
 *     <none>
 */

Windows::Foundation::Rect *__fastcall SplashScreen::CBasicSplashScreenLayout::_CenterImageWithRounding(
        Windows::Foundation::Rect *result,
        const Windows::Foundation::Size *sizeOuter,
        const Windows::Foundation::Rect *imageRect)
{
  float Width; // xmm2_4
  float v4; // xmm1_4
  float Height; // xmm3_4
  float v6; // xmm0_4
  float v7; // xmm2_4

  Width = imageRect->Width;
  v4 = sizeOuter->Width;
  Height = imageRect->Height;
  *result = *imageRect;
  v6 = sizeOuter->Height;
  if ( Width < v4 )
  {
    result->Width = Width;
    v7 = (float)(5 * (int)(float)((float)((float)((float)(v4 - Width) * 0.5) / 5.0) + 0.5));
  }
  else
  {
    result->Width = v4;
    v7 = 0.0;
  }
  result->X = v7;
  if ( Height < v6 )
  {
    result->Height = Height;
    result->Y = (float)(5 * (int)(float)((float)((float)((float)(v6 - Height) * 0.5) / 5.0) + 0.5));
  }
  else
  {
    result->Y = 0.0;
    result->Height = v6;
  }
  return result;
}
