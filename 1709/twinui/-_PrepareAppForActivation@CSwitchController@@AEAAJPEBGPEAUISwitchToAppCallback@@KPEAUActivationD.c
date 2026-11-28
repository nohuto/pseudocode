/*
 * XREFs of ?_PrepareAppForActivation@CSwitchController@@AEAAJPEBGPEAUISwitchToAppCallback@@KPEAUActivationData@1@@Z @ 0x18019457C
 * Callers:
 *     ?SwitchToAppWithCallback@CSwitchController@@UEAAJPEBGPEBUSWITCH_TO_APP_OPTIONS@@PEAUISwitchToAppCallback@@PEA_K@Z @ 0x1801941B0 (-SwitchToAppWithCallback@CSwitchController@@UEAAJPEBGPEBUSWITCH_TO_APP_OPTIONS@@PEAUISwitchToApp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetAppForSwitch@CSwitchController@@AEAAJPEBGPEAUActivationData@1@@Z @ 0x1800241C4 (-_GetAppForSwitch@CSwitchController@@AEAAJPEBGPEAUActivationData@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCDelayedCallbackActivation@@V1@AEAPEAUISwitchToAppCallback@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedCallbackActivation@@AEAPEAUISwitchToAppCallback@@AEAK@Z @ 0x1801953D4 (--$MakeAndInitialize@VCDelayedCallbackActivation@@V1@AEAPEAUISwitchToAppCallback@@AEAK@Details@W.c)
 */

__int64 __fastcall CSwitchController::_PrepareAppForActivation(
        CSwitchController *this,
        const wchar_t *pszAppId,
        ISwitchToAppCallback *pCallback,
        unsigned int dwActivateOptions,
        CSwitchController::ActivationData *pActivationData)
{
  CSwitchController::ActivationData *v5; // rsi
  Microsoft::WRL::ComPtr<IDelayedAppActivation> *p_spDelayedActivation; // r14
  int v11; // ebx
  ISwitchToAppCallback *v13; // [rsp+60h] [rbp+18h] BYREF
  unsigned int v14; // [rsp+68h] [rbp+20h] BYREF

  v5 = pActivationData;
  p_spDelayedActivation = &pActivationData->spDelayedActivation;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pActivationData->spDelayedActivation);
  p_spDelayedActivation->ptr_ = 0LL;
  pActivationData = 0LL;
  v14 = dwActivateOptions;
  v13 = pCallback;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pActivationData);
  v11 = Microsoft::WRL::Details::MakeAndInitialize<CDelayedCallbackActivation,CDelayedCallbackActivation,ISwitchToAppCallback * &,unsigned long &>(
          (CDelayedCallbackActivation **)&pActivationData,
          &v13,
          &v14);
  if ( v11 >= 0 )
    v11 = (**(__int64 (__fastcall ***)(CSwitchController::ActivationData *, GUID *, Microsoft::WRL::ComPtr<IDelayedAppActivation> *))&pActivationData->placeModeOption)(
            pActivationData,
            &GUID_688a9333_462e_4715_9651_62bb62432419,
            p_spDelayedActivation);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pActivationData);
  if ( v11 >= 0 )
    CSwitchController::_GetAppForSwitch(this, pszAppId, v5);
  return (unsigned int)v11;
}
