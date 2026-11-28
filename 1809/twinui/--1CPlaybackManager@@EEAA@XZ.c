/*
 * XREFs of ??1CPlaybackManager@@EEAA@XZ @ 0x180336CE8
 * Callers:
 *     ??_GCPlaybackManager@@EEAAPEAXI@Z @ 0x180336E2C (--_GCPlaybackManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ??1FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180051908 (--1FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CPlaybackManager::~CPlaybackManager(CPlaybackManager *this)
{
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::`vftable';
  *((_QWORD *)this + 5) = &CPlaybackManager::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 6) = &CPlaybackManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 13) = &CPlaybackManager::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>>'};
  *((_QWORD *)this + 17) = &CPlaybackManager::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>>'};
  *((_QWORD *)this + 18) = &CPlaybackManager::`vftable'{for `IImmersiveAppCrusherNotification'};
  *((_QWORD *)this + 19) = &CPlaybackManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>'};
  *((_QWORD *)this + 20) = &CPlaybackManager::`vftable'{for `IBackStackApplicationNotification'};
  *((_QWORD *)this + 21) = &CPlaybackManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveSessionIdleNotification>'};
  *((_QWORD *)this + 23) = &CPlaybackManager::`vftable'{for `IServiceMonitorClient'};
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 256));
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 26);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 25);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 24);
  *((_DWORD *)this + 45) = -1073741823;
  Microsoft::WRL::FtmBase::~FtmBase((CPlaybackManager *)((char *)this + 104));
  CImmersiveShellComponentWithGITSite::~CImmersiveShellComponentWithGITSite(this);
}
