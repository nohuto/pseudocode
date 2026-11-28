/*
 * XREFs of ?LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__@@@Z @ 0x1803E4FDC
 * Callers:
 *     wil::ResultFromException__lambda_31d5e3d8c97f8b0996a94658336b3689___ @ 0x1803E23E8 (wil--ResultFromException__lambda_31d5e3d8c97f8b0996a94658336b3689___.c)
 * Callees:
 *     ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z @ 0x1803E4DDC (-LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z.c)
 *     ??0CBasicSplashScreenLayout@SplashScreen@@QEAA@XZ @ 0x18043D3F0 (--0CBasicSplashScreenLayout@SplashScreen@@QEAA@XZ.c)
 *     ?GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA?AURect@Foundation@Windows@@XZ @ 0x18043D4A0 (-GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA-AURect@Foundation@Windows@.c)
 */

__int64 __fastcall LoadSplashScreenImageWithWindow(
        HWND__ *hwndHost,
        const _GUID *pszImagePath,
        SPLASHSCREEN_IMAGE_TYPE type,
        HBITMAP__ **phbm)
{
  __m128 v7; // xmm1
  const Windows::Foundation::Rect *PhysicalImageLocation; // rax
  Windows::Foundation::Rect result; // [rsp+20h] [rbp-30h] BYREF
  SplashScreen::CBasicSplashScreenLayout basicLayout; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v12; // [rsp+70h] [rbp+20h] BYREF

  v12 = 100;
  GetScaleFactorForWindow(hwndHost, &v12);
  if ( type )
  {
    if ( type == SSIT_MEDIUM )
      v7 = (__m128)LODWORD(FLOAT_619_0);
    else
      v7 = (__m128)LODWORD(FLOAT_620_0);
  }
  else
  {
    v7 = (__m128)LODWORD(FLOAT_499_0);
  }
  *(_QWORD *)&result.X = _mm_unpacklo_ps(v7, (__m128)LODWORD(FLOAT_300_0)).m128_u64[0];
  SplashScreen::CBasicSplashScreenLayout::CBasicSplashScreenLayout(&basicLayout);
  basicLayout._size = *(Windows::Foundation::Size *)&result.X;
  basicLayout._scaleFactor = v12;
  PhysicalImageLocation = SplashScreen::CBasicSplashScreenLayout::GetPhysicalImageLocation(&basicLayout, &result);
  return LoadSplashScreenImageForRect(pszImagePath, PhysicalImageLocation, phbm);
}
