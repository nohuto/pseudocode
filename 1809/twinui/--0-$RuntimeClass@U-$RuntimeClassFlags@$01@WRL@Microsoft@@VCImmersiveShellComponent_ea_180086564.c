/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGameFocusEvents@@UIRudeWindowManagerEvents@@UIFullScreenPositionerNotification@@UIImmersiveMonitorNotification@@@23@@WRL@Microsoft@@QEAA@XZ @ 0x180086564
 * Callers:
 *     ??0QuietHoursService@@QEAA@XZ @ 0x1800864BC (--0QuietHoursService@@QEAA@XZ.c)
 * Callees:
 *     ??0CImmersiveShellComponentWithSite@@QEAA@XZ @ 0x18002D7AC (--0CImmersiveShellComponentWithSite@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IGameFocusEvents,IRudeWindowManagerEvents,IFullScreenPositionerNotification,IImmersiveMonitorNotification>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IGameFocusEvents,IRudeWindowManagerEvents,IFullScreenPositionerNotification,IImmersiveMonitorNotification>>(
        __int64 a1)
{
  CImmersiveShellComponentWithSite::CImmersiveShellComponentWithSite((CImmersiveShellComponentWithSite *)a1);
  *(_DWORD *)(a1 + 140) = 1;
  *(_QWORD *)a1 = &QuietHoursService::`vftable';
  *(_QWORD *)(a1 + 24) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IGameFocusEvents,IRudeWindowManagerEvents,IFullScreenPositionerNotification,IImmersiveMonitorNotification>>::`vftable'{for `IImmersiveShellComponent'};
  *(_QWORD *)(a1 + 32) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IGameFocusEvents,IRudeWindowManagerEvents,IFullScreenPositionerNotification,IImmersiveMonitorNotification>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *(_QWORD *)(a1 + 88) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IGameFocusEvents,IRudeWindowManagerEvents,IFullScreenPositionerNotification,IImmersiveMonitorNotification>>::`vftable'{for `IGameFocusEvents'};
  *(_QWORD *)(a1 + 96) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IGameFocusEvents,IRudeWindowManagerEvents,IFullScreenPositionerNotification,IImmersiveMonitorNotification>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRudeWindowManagerEvents,IFullScreenPositionerNotification,IImmersiveMonitorNotification>'};
  *(_QWORD *)(a1 + 104) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IGameFocusEvents,IRudeWindowManagerEvents,IFullScreenPositionerNotification,IImmersiveMonitorNotification>>::`vftable'{for `IFullScreenPositionerNotification'};
  *(_QWORD *)(a1 + 112) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IGameFocusEvents,IRudeWindowManagerEvents,IFullScreenPositionerNotification,IImmersiveMonitorNotification>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
