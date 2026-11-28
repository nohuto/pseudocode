/*
 * XREFs of ??1TabletModeController@@UEAA@XZ @ 0x18036EB44
 * Callers:
 *     ??_ETabletModeController@@UEAAPEAXI@Z @ 0x18036F014 (--_ETabletModeController@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18002C6B0 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VFtmBase@WR.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18003D890 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ @ 0x180042EAC (-InternalRelease@-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x18036EB1C (--1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ.c)
 */

void __fastcall TabletModeController::~TabletModeController(TabletModeController *this)
{
  void *v2; // rcx
  unsigned __int64 v3; // rsi
  void *v4; // rcx
  void *v5; // rcx
  unsigned __int64 v6; // rsi

  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((HKEY *)this + 91);
  v2 = (void *)*((_QWORD *)this + 86);
  if ( v2 )
  {
    v3 = 0LL;
    if ( *((_QWORD *)this + 87) )
    {
      do
        Microsoft::WRL::ComPtr<IGITCookieObject>::InternalRelease((__int64 *)(*((_QWORD *)this + 86) + 8 * v3++));
      while ( v3 < *((_QWORD *)this + 87) );
      v2 = (void *)*((_QWORD *)this + 86);
    }
    CoTaskMemFree(v2);
    *((_QWORD *)this + 86) = 0LL;
  }
  *((_QWORD *)this + 87) = 0LL;
  *((_QWORD *)this + 89) = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 84);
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
        Microsoft::WRL::ComPtr<IGITCookieObject>::InternalRelease((__int64 *)(*((_QWORD *)this + 75) + 8 * v6++));
      while ( v6 < *((_QWORD *)this + 76) );
      v5 = (void *)*((_QWORD *)this + 75);
    }
    CoTaskMemFree(v5);
    *((_QWORD *)this + 75) = 0LL;
  }
  *((_QWORD *)this + 76) = 0LL;
  *((_QWORD *)this + 78) = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 73);
  TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode((TabletModeController *)((char *)this + 248));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
  *((_DWORD *)this + 45) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>((__int64)this + 144);
  CImmersiveShellComponentWithGITSite::~CImmersiveShellComponentWithGITSite(this);
}
