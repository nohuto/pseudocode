/*
 * XREFs of ?GetRelativeImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA?AURect@Foundation@Windows@@XZ @ 0x18043D5B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_PhysicalRectToScaledRectWithRounding@CBasicSplashScreenLayout@SplashScreen@@KA?AURect@Foundation@Windows@@IAEBU345@@Z @ 0x18043D6D0 (-_PhysicalRectToScaledRectWithRounding@CBasicSplashScreenLayout@SplashScreen@@KA-AURect@Foundati.c)
 */

Windows::Foundation::Rect *__fastcall SplashScreen::CBasicSplashScreenLayout::GetRelativeImageLocation(
        SplashScreen::CBasicSplashScreenLayout *this,
        Windows::Foundation::Rect *result)
{
  Windows::Foundation::Rect v4; // xmm0
  Windows::Foundation::Rect *v5; // rax
  Windows::Foundation::Rect resulta; // [rsp+20h] [rbp-38h] BYREF
  Windows::Foundation::Rect physicalRect; // [rsp+30h] [rbp-28h] BYREF

  this->GetPhysicalImageLocation(this, &physicalRect);
  v4 = (Windows::Foundation::Rect)_mm_loadu_si128((const __m128i *)SplashScreen::CBasicSplashScreenLayout::_PhysicalRectToScaledRectWithRounding(
                                                                     &resulta,
                                                                     this->_scaleFactor,
                                                                     &physicalRect));
  v5 = result;
  *result = v4;
  return v5;
}
