/*
 * XREFs of ??1CDevicesFlowExperienceManager@@EEAA@XZ @ 0x1801EE888
 * Callers:
 *     ??_GCDevicesFlowExperienceManager@@EEAAPEAXI@Z @ 0x1801EEB00 (--_GCDevicesFlowExperienceManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveMonitorNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1801EE860 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMiracastBannerExperien.c)
 *     ?_StopTimer@CDevicesFlowExperienceManager@@AEAAXXZ @ 0x1801EF940 (-_StopTimer@CDevicesFlowExperienceManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDevicesFlowExperienceManager::~CDevicesFlowExperienceManager(CDevicesFlowExperienceManager *this)
{
  __int64 v2; // rax
  _TP_TIMER *v3; // rcx
  volatile int *v4; // rdx

  *(_QWORD *)this = &CDevicesFlowExperienceManager::`vftable'{for `Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager'};
  *((_QWORD *)this + 1) = &CDevicesFlowExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,ILaunchableShellExperience,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>'};
  *((_QWORD *)this + 2) = &CDevicesFlowExperienceManager::`vftable'{for `ILaunchableShellExperience'};
  *((_QWORD *)this + 3) = &CDevicesFlowExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>'};
  *((_QWORD *)this + 4) = &CDevicesFlowExperienceManager::`vftable'{for `IDevicesFlowController'};
  *((_QWORD *)this + 5) = &CDevicesFlowExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>'};
  *((_QWORD *)this + 8) = &CDevicesFlowExperienceManager::`vftable';
  v2 = *((_QWORD *)this + 9);
  if ( v2 )
    *(_QWORD *)(v2 + 368) = 0LL;
  CDevicesFlowExperienceManager::_StopTimer(this);
  v3 = (_TP_TIMER *)*((_QWORD *)this + 14);
  if ( v3 )
  {
    WaitForThreadpoolTimerCallbacks(v3, 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 14));
    *((_QWORD *)this + 14) = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IMiracastBannerExperienceManager,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IMiracastBannerExperienceManager,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable>(
    (__int64)this,
    v4);
}
