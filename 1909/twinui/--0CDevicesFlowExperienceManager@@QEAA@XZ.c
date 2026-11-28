/*
 * XREFs of ??0CDevicesFlowExperienceManager@@QEAA@XZ @ 0x18020430C
 * Callers:
 *     ??$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Z @ 0x180204154 (--$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@UILaunchableShellExperience@@UIImmersiveMonitorNotification@@UIDevicesFlowController@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1802042D8 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscoveryExperie.c)
 */

CDevicesFlowExperienceManager *__fastcall CDevicesFlowExperienceManager::CDevicesFlowExperienceManager(
        CDevicesFlowExperienceManager *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx
  CDevicesFlowExperienceManager *result; // rax

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,ILaunchableShellExperience,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,ILaunchableShellExperience,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>((__int64)this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,ILaunchableShellExperience,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::`vftable'{for `Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,ILaunchableShellExperience,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,ILaunchableShellExperience,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,ILaunchableShellExperience,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::`vftable'{for `ILaunchableShellExperience'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,ILaunchableShellExperience,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>'};
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,ILaunchableShellExperience,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::`vftable'{for `IDevicesFlowController'};
  *((_QWORD *)this + 5) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,ILaunchableShellExperience,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>'};
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)this = &CDevicesFlowExperienceManager::`vftable'{for `Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager'};
  *((_QWORD *)this + 1) = &CDevicesFlowExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,ILaunchableShellExperience,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>'};
  *((_QWORD *)this + 2) = &CDevicesFlowExperienceManager::`vftable'{for `ILaunchableShellExperience'};
  *((_QWORD *)this + 3) = &CDevicesFlowExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>'};
  *((_QWORD *)this + 4) = &CDevicesFlowExperienceManager::`vftable'{for `IDevicesFlowController'};
  *((_QWORD *)this + 5) = &CDevicesFlowExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>'};
  *((_QWORD *)this + 8) = &CDevicesFlowExperienceManager::`vftable';
  result = this;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 22) = 0;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_WORD *)this + 60) = 0;
  return result;
}
