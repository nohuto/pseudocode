/*
 * XREFs of ?RelaunchApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEAUISplashScreen@@@Z @ 0x180194000
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_PerformDelayedActivationInternal@CSwitchController@@AEAAJPEAUIImmersiveApplication@@PEAUIDelayedAppActivation@@PEAUISplashScreen@@@Z @ 0x180024354 (-_PerformDelayedActivationInternal@CSwitchController@@AEAAJPEAUIImmersiveApplication@@PEAUIDelay.c)
 *     ?CDelayedTileActivation_CreateInstance@@YAJPEAUIImmersiveApplication@@KAEBU_GUID@@PEAPEAX@Z @ 0x1801957F0 (-CDelayedTileActivation_CreateInstance@@YAJPEAUIImmersiveApplication@@KAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSwitchController::RelaunchApp(
        CSwitchController *this,
        IImmersiveApplication *pImmApp,
        ISplashScreen *pSplashScreen)
{
  const _GUID *v6; // r8
  int Instance; // ebx
  Microsoft::WRL::ComPtr<IDelayedAppActivation> spTileActivation; // [rsp+48h] [rbp+20h] BYREF

  spTileActivation.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTileActivation);
  Instance = CDelayedTileActivation_CreateInstance(pImmApp, 0, v6, (void **)&spTileActivation.ptr_);
  if ( Instance >= 0 )
    Instance = CSwitchController::_PerformDelayedActivationInternal(
                 (CSwitchController *)((char *)this - 88),
                 pImmApp,
                 spTileActivation.ptr_,
                 pSplashScreen);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTileActivation);
  return (unsigned int)Instance;
}
