/*
 * XREFs of ?SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x1800248D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1ActivationData@CSwitchController@@QEAA@XZ @ 0x180022B04 (--1ActivationData@CSwitchController@@QEAA@XZ.c)
 *     ?BeginSwitchToApp@CDetectSwitchReentrancy@CSwitchController@@QEAAJPEAV2@@Z @ 0x180022B38 (-BeginSwitchToApp@CDetectSwitchReentrancy@CSwitchController@@QEAAJPEAV2@@Z.c)
 *     ??1CDetectSwitchReentrancy@CSwitchController@@QEAA@XZ @ 0x180022B5C (--1CDetectSwitchReentrancy@CSwitchController@@QEAA@XZ.c)
 *     ?_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x180023FFC (-_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ?_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x18002401C (-_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ?_PrepareAppForActivation@CSwitchController@@AEAAJPEBG00KPEAUActivationData@1@@Z @ 0x180024230 (-_PrepareAppForActivation@CSwitchController@@AEAAJPEBG00KPEAUActivationData@1@@Z.c)
 *     ?_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATION_MONITOR_PREFERENCE@@PEBGPEAPEAU2@@Z @ 0x1800244B8 (-_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATI.c)
 *     ?RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@UEAAJPEBG@Z @ 0x180024FE0 (-RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@UEAAJPEBG@Z.c)
 *     McTemplateU0zzzq @ 0x1800582A4 (McTemplateU0zzzq.c)
 *     McTemplateU0zzz @ 0x1800583B0 (McTemplateU0zzz.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x180490EDC (-FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CSwitchController::SwitchToAppByIdWithArguments(
        CSwitchController *this,
        const wchar_t *pszAppId,
        const wchar_t *pszArguments,
        const wchar_t *pszNotificationTargetId,
        const SWITCH_TO_APP_OPTIONS *pSwitchOptions)
{
  const wchar_t *v6; // rdi
  const wchar_t *v9; // r9
  const _EVENT_DESCRIPTOR *v10; // rdx
  _MCGEN_TRACE_CONTEXT *v11; // rcx
  signed int MonitorForAppSwitchWithPreference; // ebx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>_vtbl *v13; // rcx
  HRESULT (__fastcall *v14)(CActivationLayoutPreferences *, const wchar_t *); // rax
  const SWITCH_TO_APP_OPTIONS *v15; // rsi
  bool v16; // zf
  CSwitchController::ActivationData activationData; // [rsp+30h] [rbp-40h] BYREF
  CSwitchController::CDetectSwitchReentrancy detectReentrancy; // [rsp+A0h] [rbp+30h] BYREF

  v6 = pszArguments;
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v9 = pszArguments;
    if ( !pszArguments )
      v9 = pszStatus;
    McTemplateU0zzz(
      (_MCGEN_TRACE_CONTEXT *)this,
      &SwitchToAppByIdWithArguments_Start,
      pszAppId,
      v9,
      pszNotificationTargetId);
  }
  detectReentrancy._pSwitchController = 0LL;
  MonitorForAppSwitchWithPreference = CSwitchController::CDetectSwitchReentrancy::BeginSwitchToApp(
                                        &detectReentrancy,
                                        (CSwitchController *)((char *)this - 88));
  if ( MonitorForAppSwitchWithPreference >= 0 )
  {
    v13 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISwitchController>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISwitchController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ISwitchController>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::IImmersiveShellComponent::IUnknown::__vftable;
    v14 = (HRESULT (__fastcall *)(CActivationLayoutPreferences *, const wchar_t *))*((_QWORD *)v13->QueryInterface + 7);
    if ( v14 == CActivationLayoutPreferences::RevokePendingLaunchByTargetId )
      CActivationLayoutPreferences::RevokePendingLaunchByTargetId((CActivationLayoutPreferences *)v13, pszAppId);
    else
      v14((CActivationLayoutPreferences *)v13, pszAppId);
    v15 = pSwitchOptions;
    memset(&activationData.spMonitor, 0, 33);
    v16 = pSwitchOptions->hwndSource == 0LL;
    activationData.placeModeOption = pSwitchOptions->placeModeOption;
    activationData.revertLayoutOption = pSwitchOptions->revertOption;
    activationData.switchFlags = pSwitchOptions->switchFlags;
    if ( !v16 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activationData.spSourceApp);
      CallerIdentity::FindApplication(
        (IUnknown *)this[-1]._rgPublish._celem,
        v15->hwndSource,
        &activationData.spSourceApp.ptr_);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activationData.spMonitor);
    MonitorForAppSwitchWithPreference = CSwitchController::_GetMonitorForAppSwitchWithPreference(
                                          (CSwitchController *)((char *)this - 88),
                                          v15->pDefaultMonitor,
                                          v15->monitorPreference,
                                          pszAppId,
                                          &activationData.spMonitor.ptr_);
    if ( MonitorForAppSwitchWithPreference >= 0 )
    {
      MonitorForAppSwitchWithPreference = CSwitchController::_PrepareAppForActivation(
                                            (CSwitchController *)((char *)this - 88),
                                            pszAppId,
                                            v6,
                                            pszNotificationTargetId,
                                            v15->dwActivateOptions,
                                            &activationData);
      if ( MonitorForAppSwitchWithPreference >= 0 )
      {
        MonitorForAppSwitchWithPreference = CSwitchController::_SwitchToApp(
                                              (CSwitchController *)((char *)this - 88),
                                              &activationData);
        if ( MonitorForAppSwitchWithPreference >= 0 )
          MonitorForAppSwitchWithPreference = CSwitchController::_LaunchApp(
                                                (CSwitchController *)((char *)this - 88),
                                                &activationData);
      }
    }
    CSwitchController::ActivationData::~ActivationData(&activationData);
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    if ( !v6 )
      v6 = pszStatus;
    McTemplateU0zzzq(v11, v10, pszAppId, v6, pszNotificationTargetId, MonitorForAppSwitchWithPreference);
  }
  CSwitchController::CDetectSwitchReentrancy::~CDetectSwitchReentrancy(&detectReentrancy);
  return (unsigned int)MonitorForAppSwitchWithPreference;
}
