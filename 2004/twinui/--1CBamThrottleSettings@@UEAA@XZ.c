/*
 * XREFs of ??1CBamThrottleSettings@@UEAA@XZ @ 0x18015B684
 * Callers:
 *     ??_GCBamThrottleSettings@@UEAAPEAXI@Z @ 0x18015B8EC (--_GCBamThrottleSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x180019190 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1800B8328 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1801112E0 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=18
void __fastcall CBamThrottleSettings::~CBamThrottleSettings(CBamThrottleSettings *this)
{
  REGHANDLE v2; // rcx
  void *v3; // rcx
  unsigned __int64 v4; // rsi
  __int64 **v5; // rdi
  __int64 *v6; // rcx
  __int64 *v7; // rdx
  __int64 v8; // rax
  void *v9; // rcx
  void *v10; // rcx
  __int64 **v11; // rdi
  __int64 *v12; // rcx
  __int64 *v13; // rdx
  __int64 v14; // rax
  void *v15; // rcx

  *(_QWORD *)this = &CBamThrottleSettings::`vftable';
  *((_QWORD *)this + 5) = &CBamThrottleSettings::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 13) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>>'};
  *((_QWORD *)this + 17) = &CBamThrottleSettings::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>>'};
  *((_QWORD *)this + 18) = &CBamThrottleSettings::`vftable'{for `IImmersiveMonitorNotification'};
  *((_QWORD *)this + 19) = &CBamThrottleSettings::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBamThrottleSettings>'};
  v2 = RegHandle;
  dword_180595868 = 0;
  RegHandle = 0LL;
  EventUnregister(v2);
  v3 = (void *)*((_QWORD *)this + 45);
  if ( v3 )
  {
    v4 = 0LL;
    if ( *((_QWORD *)this + 46) )
    {
      do
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 45) + 8 * v4++));
      while ( v4 < *((_QWORD *)this + 46) );
      v3 = (void *)*((_QWORD *)this + 45);
    }
    CoTaskMemFree(v3);
    *((_QWORD *)this + 45) = 0LL;
  }
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 43);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 39);
  v5 = (__int64 **)((char *)this + 248);
  while ( 1 )
  {
    v6 = *v5;
    if ( *v5 == (__int64 *)v5 )
      break;
    v7 = (__int64 *)v6[1];
    v8 = *v6;
    *v7 = *v6;
    *(_QWORD *)(v8 + 8) = v7;
    operator delete(v6, (const struct std::nothrow_t *)&std::nothrow);
  }
  *((_QWORD *)this + 34) = 0LL;
  v9 = (void *)*((_QWORD *)this + 33);
  if ( v9 )
    operator delete(v9, (const struct std::nothrow_t *)&std::nothrow);
  v10 = (void *)*((_QWORD *)this + 28);
  if ( v10 )
  {
    operator delete(v10);
    *((_QWORD *)this + 28) = 0LL;
    *((_QWORD *)this + 29) = 0LL;
    *((_QWORD *)this + 30) = 0LL;
  }
  v11 = (__int64 **)((char *)this + 184);
  while ( 1 )
  {
    v12 = *v11;
    if ( *v11 == (__int64 *)v11 )
      break;
    v13 = (__int64 *)v12[1];
    v14 = *v12;
    *v13 = *v12;
    *(_QWORD *)(v14 + 8) = v13;
    operator delete(v12, (const struct std::nothrow_t *)&std::nothrow);
  }
  *((_QWORD *)this + 26) = 0LL;
  v15 = (void *)*((_QWORD *)this + 25);
  if ( v15 )
    operator delete(v15, (const struct std::nothrow_t *)&std::nothrow);
  *((_DWORD *)this + 41) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
  CImmersiveShellComponent::~CImmersiveShellComponent((CBamThrottleSettings *)((char *)this + 40));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
