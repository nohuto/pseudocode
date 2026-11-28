/*
 * XREFs of ?SwitchToAppWithCallback@CSwitchController@@UEAAJPEBGPEBUSWITCH_TO_APP_OPTIONS@@PEAUISwitchToAppCallback@@PEA_K@Z @ 0x1801941B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1ActivationData@CSwitchController@@QEAA@XZ @ 0x180022B04 (--1ActivationData@CSwitchController@@QEAA@XZ.c)
 *     ?BeginSwitchToApp@CDetectSwitchReentrancy@CSwitchController@@QEAAJPEAV2@@Z @ 0x180022B38 (-BeginSwitchToApp@CDetectSwitchReentrancy@CSwitchController@@QEAAJPEAV2@@Z.c)
 *     ??1CDetectSwitchReentrancy@CSwitchController@@QEAA@XZ @ 0x180022B5C (--1CDetectSwitchReentrancy@CSwitchController@@QEAA@XZ.c)
 *     ?_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x180023FFC (-_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ?_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x18002401C (-_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ?_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATION_MONITOR_PREFERENCE@@PEBGPEAPEAU2@@Z @ 0x1800244B8 (-_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATI.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_PrepareAppForActivation@CSwitchController@@AEAAJPEBGPEAUISwitchToAppCallback@@KPEAUActivationData@1@@Z @ 0x18019457C (-_PrepareAppForActivation@CSwitchController@@AEAAJPEBGPEAUISwitchToAppCallback@@KPEAUActivationD.c)
 *     ?s_GetServerProcessWatcherForCaller@CSwitchController@@CAJPEAPEAX@Z @ 0x18019462C (-s_GetServerProcessWatcherForCaller@CSwitchController@@CAJPEAPEAX@Z.c)
 *     ?FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x180490EDC (-FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CSwitchController::SwitchToAppWithCallback(
        CSwitchController *this,
        const wchar_t *pszAppId,
        const SWITCH_TO_APP_OPTIONS *pSwitchOptions,
        ISwitchToAppCallback *pCallback,
        unsigned __int64 *phServerProcess)
{
  unsigned __int64 *v5; // r13
  CSwitchController *v6; // rsi
  unsigned __int64 *v8; // rbx
  int ServerProcessWatcherForCaller; // edi
  CSwitchController::ActivationData activationData; // [rsp+30h] [rbp-40h] BYREF
  CSwitchController::CDetectSwitchReentrancy detectReentrancy; // [rsp+B0h] [rbp+40h] BYREF
  ISwitchToAppCallback *v15; // [rsp+C8h] [rbp+58h]

  v15 = pCallback;
  v5 = phServerProcess;
  v6 = (CSwitchController *)((char *)this - 88);
  v8 = 0LL;
  detectReentrancy._pSwitchController = 0LL;
  *phServerProcess = 0LL;
  ServerProcessWatcherForCaller = CSwitchController::CDetectSwitchReentrancy::BeginSwitchToApp(
                                    &detectReentrancy,
                                    (CSwitchController *)((char *)this - 88));
  if ( ServerProcessWatcherForCaller >= 0 )
  {
    (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>_vtbl *, const wchar_t *))this->QueryInterface
     + 7))(
      this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISwitchController>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISwitchController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ISwitchController>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::IImmersiveShellComponent::IUnknown::__vftable,
      pszAppId);
    activationData.placeModeOption = pSwitchOptions->placeModeOption;
    activationData.revertLayoutOption = pSwitchOptions->revertOption;
    activationData.switchFlags = pSwitchOptions->switchFlags;
    memset(&activationData.spMonitor, 0, 33);
    if ( pSwitchOptions->hwndSource )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activationData.spSourceApp);
      CallerIdentity::FindApplication(
        (IUnknown *)this[-1]._rgPublish._celem,
        pSwitchOptions->hwndSource,
        &activationData.spSourceApp.ptr_);
    }
    phServerProcess = 0LL;
    ServerProcessWatcherForCaller = CSwitchController::s_GetServerProcessWatcherForCaller((void **)&phServerProcess);
    if ( ServerProcessWatcherForCaller < 0
      || (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activationData.spMonitor),
          ServerProcessWatcherForCaller = CSwitchController::_GetMonitorForAppSwitchWithPreference(
                                            v6,
                                            pSwitchOptions->pDefaultMonitor,
                                            pSwitchOptions->monitorPreference,
                                            pszAppId,
                                            &activationData.spMonitor.ptr_),
          ServerProcessWatcherForCaller < 0)
      || (ServerProcessWatcherForCaller = CSwitchController::_PrepareAppForActivation(
                                            v6,
                                            pszAppId,
                                            v15,
                                            pSwitchOptions->dwActivateOptions,
                                            &activationData),
          ServerProcessWatcherForCaller < 0)
      || (ServerProcessWatcherForCaller = CSwitchController::_SwitchToApp(v6, &activationData),
          ServerProcessWatcherForCaller < 0)
      || (ServerProcessWatcherForCaller = CSwitchController::_LaunchApp(v6, &activationData),
          ServerProcessWatcherForCaller < 0) )
    {
      v8 = phServerProcess;
    }
    else
    {
      *v5 = (unsigned __int64)phServerProcess;
    }
    if ( (unsigned __int64)v8 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v8);
    CSwitchController::ActivationData::~ActivationData(&activationData);
  }
  CSwitchController::CDetectSwitchReentrancy::~CDetectSwitchReentrancy(&detectReentrancy);
  return (unsigned int)ServerProcessWatcherForCaller;
}
