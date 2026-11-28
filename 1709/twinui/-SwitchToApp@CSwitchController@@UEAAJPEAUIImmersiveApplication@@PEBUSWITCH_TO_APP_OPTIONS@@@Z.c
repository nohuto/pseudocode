/*
 * XREFs of ?SwitchToApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x180194080
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x180014C58 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ??1ActivationData@CSwitchController@@QEAA@XZ @ 0x180022B04 (--1ActivationData@CSwitchController@@QEAA@XZ.c)
 *     ?BeginSwitchToApp@CDetectSwitchReentrancy@CSwitchController@@QEAAJPEAV2@@Z @ 0x180022B38 (-BeginSwitchToApp@CDetectSwitchReentrancy@CSwitchController@@QEAAJPEAV2@@Z.c)
 *     ??1CDetectSwitchReentrancy@CSwitchController@@QEAA@XZ @ 0x180022B5C (--1CDetectSwitchReentrancy@CSwitchController@@QEAA@XZ.c)
 *     ?_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x180023FFC (-_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ?_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x18002401C (-_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATION_MONITOR_PREFERENCE@@PEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x1801944C0 (-_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonito_ea_1801944C0.c)
 *     ?FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x180490EDC (-FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CSwitchController::SwitchToApp(
        CSwitchController *this,
        IImmersiveApplication *pImmApp,
        const SWITCH_TO_APP_OPTIONS *pSwitchOptions)
{
  CSwitchController *v3; // rdi
  int MonitorForAppSwitchWithPreference; // ebx
  PLACE_MODE_OPTION placeModeOption; // eax
  bool v9; // zf
  CSwitchController::ActivationData activationData; // [rsp+30h] [rbp-40h] BYREF
  CSwitchController::CDetectSwitchReentrancy detectReentrancy; // [rsp+90h] [rbp+20h] BYREF

  detectReentrancy._pSwitchController = 0LL;
  v3 = (CSwitchController *)((char *)this - 88);
  MonitorForAppSwitchWithPreference = CSwitchController::CDetectSwitchReentrancy::BeginSwitchToApp(
                                        &detectReentrancy,
                                        (CSwitchController *)((char *)this - 88));
  if ( MonitorForAppSwitchWithPreference >= 0 )
  {
    (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>_vtbl *, IImmersiveApplication *))this->QueryInterface
     + 6))(
      this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISwitchController>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISwitchController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ISwitchController>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::IImmersiveShellComponent::IUnknown::__vftable,
      pImmApp);
    placeModeOption = pSwitchOptions->placeModeOption;
    activationData.revertLayoutOption = RLO_DEFAULT;
    activationData.placeModeOption = placeModeOption;
    activationData.switchFlags = pSwitchOptions->switchFlags;
    memset(&activationData.spMonitor, 0, 33);
    Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(&activationData.spImmApp, pImmApp);
    v9 = pSwitchOptions->hwndSource == 0LL;
    activationData.revertLayoutOption = pSwitchOptions->revertOption;
    if ( !v9 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activationData.spSourceApp);
      CallerIdentity::FindApplication(
        (IUnknown *)this[-1]._rgPublish._celem,
        pSwitchOptions->hwndSource,
        &activationData.spSourceApp.ptr_);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activationData.spMonitor);
    MonitorForAppSwitchWithPreference = CSwitchController::_GetMonitorForAppSwitchWithPreference(
                                          v3,
                                          pSwitchOptions->pDefaultMonitor,
                                          pSwitchOptions->monitorPreference,
                                          pImmApp,
                                          &activationData.spMonitor.ptr_);
    if ( MonitorForAppSwitchWithPreference >= 0 )
    {
      MonitorForAppSwitchWithPreference = CSwitchController::_SwitchToApp(v3, &activationData);
      if ( MonitorForAppSwitchWithPreference >= 0 )
        MonitorForAppSwitchWithPreference = CSwitchController::_LaunchApp(v3, &activationData);
    }
    CSwitchController::ActivationData::~ActivationData(&activationData);
  }
  CSwitchController::CDetectSwitchReentrancy::~CDetectSwitchReentrancy(&detectReentrancy);
  return (unsigned int)MonitorForAppSwitchWithPreference;
}
