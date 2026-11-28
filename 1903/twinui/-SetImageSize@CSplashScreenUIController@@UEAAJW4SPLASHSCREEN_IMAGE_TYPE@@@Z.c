/*
 * XREFs of ?SetImageSize@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@@Z @ 0x1803E3560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSplashScreenUIController::SetImageSize(
        CSplashScreenUIController *this,
        SPLASHSCREEN_IMAGE_TYPE ssit)
{
  this->_imageType = ssit;
  return CSplashScreenUIController::_UpdateImage(this);
}
