/*
 * XREFs of ?_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x180023FFC
 * Callers:
 *     ?SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x1800248D0 (-SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z.c)
 *     ?SwitchToApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x180194080 (-SwitchToApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEBUSWITCH_TO_APP_OPTIONS@@@Z.c)
 *     ?SwitchToAppWithCallback@CSwitchController@@UEAAJPEBGPEBUSWITCH_TO_APP_OPTIONS@@PEAUISwitchToAppCallback@@PEA_K@Z @ 0x1801941B0 (-SwitchToAppWithCallback@CSwitchController@@UEAAJPEBGPEBUSWITCH_TO_APP_OPTIONS@@PEAUISwitchToApp.c)
 * Callees:
 *     ?_PerformDelayedActivationInternal@CSwitchController@@AEAAJPEAUIImmersiveApplication@@PEAUIDelayedAppActivation@@PEAUISplashScreen@@@Z @ 0x180024354 (-_PerformDelayedActivationInternal@CSwitchController@@AEAAJPEAUIImmersiveApplication@@PEAUIDelay.c)
 */

HRESULT __fastcall CSwitchController::_LaunchApp(
        CSwitchController *this,
        CSwitchController::ActivationData *pActivationData)
{
  IDelayedAppActivation *ptr; // r8
  HRESULT result; // eax

  ptr = pActivationData->spDelayedActivation.ptr_;
  result = 0;
  if ( ptr )
    return CSwitchController::_PerformDelayedActivationInternal(this, pActivationData->spImmApp.ptr_, ptr, 0LL);
  return result;
}
