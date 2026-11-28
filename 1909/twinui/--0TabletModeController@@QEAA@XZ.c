/*
 * XREFs of ??0TabletModeController@@QEAA@XZ @ 0x1800536B0
 * Callers:
 *     ??$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180014914 (--$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001E5A4 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_18001E5A4.c)
 *     ??0CGITRegistrationList@@QEAA@XZ @ 0x1800544C8 (--0CGITRegistrationList@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UITabletModeController@@UITabletModeControllerPriv@@UIImmersiveWindowMessageNotification@@UIImmersiveMonitorNotification@@UIImmersiveSessionIdleNotification@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x1800862CC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponent_ea_1800862CC.c)
 *     ?ComputeTabletModeAvailability@TabletModeController@@AEAA_NXZ @ 0x180089874 (-ComputeTabletModeAvailability@TabletModeController@@AEAA_NXZ.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x18008C260 (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 */

TabletModeController *__fastcall TabletModeController::TabletModeController(TabletModeController *this)
{
  TabletModeController *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>();
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>::`vftable';
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 5) = &TabletModeController::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 6) = &TabletModeController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 13) = &TabletModeController::`vftable'{for `ITabletModeController'};
  *((_QWORD *)this + 14) = &TabletModeController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 15) = &TabletModeController::`vftable'{for `IImmersiveWindowMessageNotification'};
  *((_QWORD *)this + 16) = &TabletModeController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 17) = &TabletModeController::`vftable'{for `IImmersiveSessionIdleNotification'};
  *((_QWORD *)this + 18) = &TabletModeController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 26);
  *((_DWORD *)this + 54) = SHTaskPoolGetUniqueContext();
  *((_DWORD *)this + 55) = SHTaskPoolGetUniqueContext();
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_WORD *)this + 120) = 0;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (TabletModeController *)((char *)this + 248),
    (__int64)"TMCSwitchMode");
  *((_QWORD *)this + 31) = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
  *((_BYTE *)this + 560) = 0;
  *((_DWORD *)this + 142) = -1;
  *((_DWORD *)this + 141) = -1;
  *((_DWORD *)this + 144) = -1;
  *((_DWORD *)this + 143) = -1;
  *((_DWORD *)this + 145) = -1;
  TabletModeStateHelper::SetCSMState((TabletModeController *)((char *)this + 564));
  CGITRegistrationList::CGITRegistrationList((TabletModeController *)((char *)this + 584));
  *((_QWORD *)this + 79) = 0LL;
  *((_QWORD *)this + 80) = 0LL;
  *((_QWORD *)this + 81) = 0LL;
  *((_QWORD *)this + 82) = 0LL;
  *((_BYTE *)this + 664) = TabletModeController::ComputeTabletModeAvailability(this);
  *((_DWORD *)this + 167) = SHTaskPoolGetUniqueContext();
  CGITRegistrationList::CGITRegistrationList((TabletModeController *)((char *)this + 672));
  *((_DWORD *)this + 180) = -1;
  Microsoft::WRL::WeakRef::WeakRef((TabletModeController *)((char *)this + 728));
  result = this;
  *((_QWORD *)this + 92) = 0LL;
  return result;
}
