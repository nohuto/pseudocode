/*
 * XREFs of ?SetImageSize@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@@Z @ 0x1803AF650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSplashScreenUIController::SetImageSize(CSplashScreenUIController *a1, int a2)
{
  *((_DWORD *)a1 + 18) = a2;
  return CSplashScreenUIController::_UpdateImage(a1);
}
