/*
 * XREFs of ??1CMiracastBannerExperienceManager@@EEAA@XZ @ 0x18019777C
 * Callers:
 *     ??_GCMiracastBannerExperienceManager@@EEAAPEAXI@Z @ 0x1801979C0 (--_GCMiracastBannerExperienceManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002EA20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostedApplicationEventSink@@UIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@UIObjectProvider@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18019775C (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostedApplicationEvent.c)
 *     ?_StopDestroyTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180198C50 (-_StopDestroyTimer@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ??1CSingleViewShellExperience@@QEAA@XZ @ 0x1801B4D80 (--1CSingleViewShellExperience@@QEAA@XZ.c)
 *     ??1CExperienceManagerAnimationHelper@@QEAA@XZ @ 0x1801BD590 (--1CExperienceManagerAnimationHelper@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMiracastBannerExperienceManager::~CMiracastBannerExperienceManager(
        CMiracastBannerExperienceManager *this)
{
  _TP_TIMER *v2; // rcx
  _TP_TIMER *v3; // rcx
  volatile int *v4; // rdx
  __int64 v5; // rcx
  volatile int *v6; // rdx

  *(_QWORD *)this = &CMiracastBannerExperienceManager::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IMiracastBannerExperienceManager,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,Windows::Foundation::IClosable>'};
  *((_QWORD *)this + 1) = &CMiracastBannerExperienceManager::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &CMiracastBannerExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,Windows::Foundation::IClosable>'};
  *((_QWORD *)this + 3) = &CMiracastBannerExperienceManager::`vftable'{for `IImmersiveRawInputTouchNotification'};
  *((_QWORD *)this + 4) = &CMiracastBannerExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>'};
  *((_QWORD *)this + 7) = &CMiracastBannerExperienceManager::`vftable'{for `SingleViewShellExperienceEventHandler'};
  CMiracastBannerExperienceManager::_StopDestroyTimer(this);
  v2 = (_TP_TIMER *)*((_QWORD *)this + 52);
  if ( v2 )
  {
    WaitForThreadpoolTimerCallbacks(v2, 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 52));
    *((_QWORD *)this + 52) = 0LL;
  }
  v3 = (_TP_TIMER *)*((_QWORD *)this + 53);
  if ( v3 )
  {
    WaitForThreadpoolTimerCallbacks(v3, 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 53));
    *((_QWORD *)this + 53) = 0LL;
  }
  if ( *((_DWORD *)this + 109) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 55) + 32LL))(*((_QWORD *)this + 55));
    *((_DWORD *)this + 109) = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 55);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 55);
  CExperienceManagerAnimationHelper::~CExperienceManagerAnimationHelper((CMiracastBannerExperienceManager *)((char *)this + 376));
  CExperienceManagerAnimationHelper::~CExperienceManagerAnimationHelper((CMiracastBannerExperienceManager *)((char *)this + 344));
  v5 = *((_QWORD *)this + 39);
  if ( v5 )
  {
    *((_QWORD *)this + 39) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v5, v4);
  }
  CSingleViewShellExperience::~CSingleViewShellExperience((CMiracastBannerExperienceManager *)((char *)this + 80));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>(
    (__int64)this,
    v6);
}
