/*
 * XREFs of ?_GetAppForSwitch@CSwitchController@@AEAAJPEBGPEAUActivationData@1@@Z @ 0x1800241C4
 * Callers:
 *     ?_PrepareAppForActivation@CSwitchController@@AEAAJPEBG00KPEAUActivationData@1@@Z @ 0x180024230 (-_PrepareAppForActivation@CSwitchController@@AEAAJPEBG00KPEAUActivationData@1@@Z.c)
 *     ?_PrepareAppForActivation@CSwitchController@@AEAAJPEBGPEAUISwitchToAppCallback@@KPEAUActivationData@1@@Z @ 0x18019457C (-_PrepareAppForActivation@CSwitchController@@AEAAJPEBGPEAUISwitchToAppCallback@@KPEAUActivationD.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetAppForSwitch@CSwitchController@@AEAAJPEBGW4GET_VIEW_FOR_SWITCH_TYPE@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x18002411C (-_GetAppForSwitch@CSwitchController@@AEAAJPEBGW4GET_VIEW_FOR_SWITCH_TYPE@@PEAUIImmersiveMonitor@.c)
 */

__int64 __fastcall CSwitchController::_GetAppForSwitch(
        CSwitchController *this,
        const wchar_t *pszAppId,
        CSwitchController::ActivationData *pActivationData)
{
  IDelayedAppActivation *ptr; // rbx
  Microsoft::WRL::ComPtr<IImmersiveApplication> *ppImmApp; // rsi

  ptr = pActivationData->spDelayedActivation.ptr_;
  ppImmApp = &pActivationData->spImmApp;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&pActivationData->spImmApp);
  return CSwitchController::_GetAppForSwitch(
           this,
           pszAppId,
           ptr != 0LL,
           pActivationData->spMonitor.ptr_,
           &ppImmApp->ptr_);
}
