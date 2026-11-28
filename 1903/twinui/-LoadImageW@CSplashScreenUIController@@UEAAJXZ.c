/*
 * XREFs of ?LoadImageW@CSplashScreenUIController@@UEAAJXZ @ 0x1803E3240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSplashScreenUIController::LoadImageW(CSplashScreenUIController *this)
{
  if ( this->_pElement )
    return CSplashScreenUIController::_LoadImageAsync(this);
  else
    return -2147418113;
}
