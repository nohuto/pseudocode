/*
 * XREFs of ??1TabletModeController@@UEAA@XZ @ 0x1803D1B70
 * Callers:
 *     ??_ETabletModeController@@UEAAPEAXI@Z @ 0x1803D204C (--_ETabletModeController@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180024A28 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ??1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x18002925C (--1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180085ED8 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VFtmBase@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TabletModeController::~TabletModeController(TabletModeController *this)
{
  void *v2; // rcx
  unsigned __int64 v3; // rsi
  void *v4; // rcx
  void *v5; // rcx
  unsigned __int64 v6; // rsi
  __int64 v7; // rcx

  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((HKEY *)this + 91);
  v2 = (void *)*((_QWORD *)this + 86);
  if ( v2 )
  {
    v3 = 0LL;
    if ( *((_QWORD *)this + 87) )
    {
      do
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 86) + 8 * v3++));
      while ( v3 < *((_QWORD *)this + 87) );
      v2 = (void *)*((_QWORD *)this + 86);
    }
    CoTaskMemFree(v2);
    *((_QWORD *)this + 86) = 0LL;
  }
  *((_QWORD *)this + 87) = 0LL;
  *((_QWORD *)this + 89) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 84);
  v4 = (void *)*((_QWORD *)this + 79);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 79) = 0LL;
  }
  *((_QWORD *)this + 80) = 0LL;
  *((_QWORD *)this + 82) = 0LL;
  v5 = (void *)*((_QWORD *)this + 75);
  if ( v5 )
  {
    v6 = 0LL;
    if ( *((_QWORD *)this + 76) )
    {
      do
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 75) + 8 * v6++));
      while ( v6 < *((_QWORD *)this + 76) );
      v5 = (void *)*((_QWORD *)this + 75);
    }
    CoTaskMemFree(v5);
    *((_QWORD *)this + 75) = 0LL;
  }
  *((_QWORD *)this + 76) = 0LL;
  *((_QWORD *)this + 78) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 73);
  TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode((TabletModeController *)((char *)this + 248));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
  v7 = *((_QWORD *)this + 28);
  if ( v7 )
  {
    *((_QWORD *)this + 28) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 24);
  *((_DWORD *)this + 45) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>((__int64)this + 144);
  CImmersiveShellComponentWithGITSite::~CImmersiveShellComponentWithGITSite(this);
}
