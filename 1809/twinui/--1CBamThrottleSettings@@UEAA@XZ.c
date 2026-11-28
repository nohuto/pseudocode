/*
 * XREFs of ??1CBamThrottleSettings@@UEAA@XZ @ 0x180160478
 * Callers:
 *     ??_GCBamThrottleSettings@@UEAAPEAXI@Z @ 0x180160710 (--_GCBamThrottleSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x180010D78 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18009162C (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18009E7A8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1800F0DC4 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=18
void __fastcall CBamThrottleSettings::~CBamThrottleSettings(CBamThrottleSettings *this)
{
  _TP_TIMER *v2; // rcx
  void *v3; // rcx
  unsigned __int64 v4; // rsi
  __int64 **v5; // rdi
  __int64 *v6; // rcx
  __int64 *v7; // rdx
  __int64 v8; // rax
  void *v9; // rcx
  __int64 **v10; // rdi
  __int64 *v11; // rcx
  __int64 *v12; // rdx
  __int64 v13; // rax
  void *v14; // rcx

  *(_QWORD *)this = &CBamThrottleSettings::`vftable';
  *((_QWORD *)this + 5) = &CBamThrottleSettings::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 13) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>>'};
  *((_QWORD *)this + 17) = &CBamThrottleSettings::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>>'};
  *((_QWORD *)this + 18) = &CBamThrottleSettings::`vftable'{for `IImmersiveMonitorNotification'};
  *((_QWORD *)this + 19) = &CBamThrottleSettings::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBamThrottleSettings>'};
  v2 = (_TP_TIMER *)*((_QWORD *)this + 21);
  if ( v2 )
  {
    SetThreadpoolTimer(v2, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 21), 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 21));
    *((_QWORD *)this + 21) = 0LL;
  }
  EventUnregister(RegHandle);
  RegHandle = 0LL;
  dword_1805A4828 = 0;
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
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 43);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 39);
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
  std::vector<HWND__ *>::_Tidy((__int64)this + 224);
  v10 = (__int64 **)((char *)this + 184);
  while ( 1 )
  {
    v11 = *v10;
    if ( *v10 == (__int64 *)v10 )
      break;
    v12 = (__int64 *)v11[1];
    v13 = *v11;
    *v12 = *v11;
    *(_QWORD *)(v13 + 8) = v12;
    operator delete(v11, (const struct std::nothrow_t *)&std::nothrow);
  }
  *((_QWORD *)this + 26) = 0LL;
  v14 = (void *)*((_QWORD *)this + 25);
  if ( v14 )
    operator delete(v14, (const struct std::nothrow_t *)&std::nothrow);
  *((_DWORD *)this + 41) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
  CImmersiveShellComponent::~CImmersiveShellComponent((CBamThrottleSettings *)((char *)this + 40));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
