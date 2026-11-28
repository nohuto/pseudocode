/*
 * XREFs of ??0CBasicSplashScreenLayout@SplashScreen@@QEAA@XZ @ 0x18043D3F0
 * Callers:
 *     ??0CSplashScreenEvents@@QEAA@XZ @ 0x1803E1394 (--0CSplashScreenEvents@@QEAA@XZ.c)
 *     ??$CreateAndInitActive@VCSplashScreenElement@@@@YAJIPEAVElement@DirectUI@@PEAKPEAPEAV01@H@Z @ 0x1803E1F78 (--$CreateAndInitActive@VCSplashScreenElement@@@@YAJIPEAVElement@DirectUI@@PEAKPEAPEAV01@H@Z.c)
 *     ?LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__@@@Z @ 0x1803E4FDC (-LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__.c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x18043C7E8 (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevi.c)
 * Callees:
 *     <none>
 */

void __fastcall SplashScreen::CBasicSplashScreenLayout::CBasicSplashScreenLayout(
        SplashScreen::CBasicSplashScreenLayout *this)
{
  this->_size.Width = 0.0;
  this->_size.Height = 0.0;
  this->__vftable = (SplashScreen::CBasicSplashScreenLayout_vtbl *)SplashScreen::CBasicSplashScreenLayout::`vftable';
  this->_imageSize.Width = 0.0;
  this->_imageSize.Height = 0.0;
  this->_scaleFactor = 100;
}
