/*
 * XREFs of ?PerformDelayedActivation@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEAUIDelayedAppActivation@@PEAUISplashScreen@@@Z @ 0x180193FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSwitchController::PerformDelayedActivation(
        CSwitchController *this,
        IImmersiveApplication *pImmApp,
        IDelayedAppActivation *pDelayedActivation,
        ISplashScreen *pSplashScreen)
{
  return CSwitchController::_PerformDelayedActivationInternal(
           (CSwitchController *)((char *)this - 88),
           pImmApp,
           pDelayedActivation,
           pSplashScreen);
}
