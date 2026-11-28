/*
 * XREFs of ?_PrepareAppForActivation@CSwitchController@@AEAAJPEBG00KPEAUActivationData@1@@Z @ 0x180024230
 * Callers:
 *     ?SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x1800248D0 (-SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetAppForSwitch@CSwitchController@@AEAAJPEBGPEAUActivationData@1@@Z @ 0x1800241C4 (-_GetAppForSwitch@CSwitchController@@AEAAJPEBGPEAUActivationData@1@@Z.c)
 *     ?_PackageActivationArguments@CSwitchController@@AEAAJPEBG00K_NPEAPEAUIDelayedAppActivation@@@Z @ 0x1800242B0 (-_PackageActivationArguments@CSwitchController@@AEAAJPEBG00K_NPEAPEAUIDelayedAppActivation@@@Z.c)
 */

HRESULT __fastcall CSwitchController::_PrepareAppForActivation(
        CSwitchController *this,
        const wchar_t *pszAppId,
        const wchar_t *pszArguments,
        const wchar_t *pszNotificationTargetId,
        unsigned int dwActivateOptions,
        CSwitchController::ActivationData *pActivationData)
{
  IImmersiveApplication *ptr; // rbx
  CSwitchController *v10; // rcx

  CSwitchController::_GetAppForSwitch(this, pszAppId, pActivationData);
  ptr = pActivationData->spImmApp.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pActivationData->spDelayedActivation);
  return CSwitchController::_PackageActivationArguments(
           v10,
           pszAppId,
           pszArguments,
           pszNotificationTargetId,
           dwActivateOptions,
           ptr == 0LL,
           &pActivationData->spDelayedActivation.ptr_);
}
