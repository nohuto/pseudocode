/*
 * XREFs of ?LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__@@@Z @ 0x18035F534
 * Callers:
 *     wil::ResultFromException__lambda_31d5e3d8c97f8b0996a94658336b3689___ @ 0x18035CD38 (wil--ResultFromException__lambda_31d5e3d8c97f8b0996a94658336b3689___.c)
 * Callees:
 *     ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z @ 0x18035F344 (-LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA?AURect@Foundation@Windows@@XZ @ 0x1803D6620 (-GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA-AURect@Foundation@Windows@.c)
 */

__int64 __fastcall LoadSplashScreenImageWithWindow(__int64 a1, const unsigned __int16 *a2, int a3, HBITMAP *a4)
{
  __m128 v7; // xmm1
  const struct Windows::Foundation::Rect *PhysicalImageLocation; // rax
  __int64 v10; // [rsp+28h] [rbp-38h] BYREF
  _QWORD v11[3]; // [rsp+38h] [rbp-28h] BYREF
  int v12; // [rsp+50h] [rbp-10h]
  int v13; // [rsp+80h] [rbp+20h] BYREF

  v13 = 100;
  GetScaleFactorForWindow(a1, &v13);
  if ( a3 )
  {
    if ( a3 == 1 )
      v7 = (__m128)LODWORD(FLOAT_619_0);
    else
      v7 = (__m128)LODWORD(FLOAT_620_0);
  }
  else
  {
    v7 = (__m128)LODWORD(FLOAT_499_0);
  }
  v11[0] = &SplashScreen::CBasicSplashScreenLayout::`vftable';
  v10 = 0LL;
  v11[2] = 0LL;
  v11[1] = _mm_unpacklo_ps(v7, (__m128)LODWORD(FLOAT_300_0)).m128_u64[0];
  v12 = v13;
  PhysicalImageLocation = (const struct Windows::Foundation::Rect *)SplashScreen::CBasicSplashScreenLayout::GetPhysicalImageLocation(
                                                                      v11,
                                                                      &v10);
  return LoadSplashScreenImageForRect(a2, PhysicalImageLocation, a4);
}
