/*
 * XREFs of ??1TabletModeController@@UEAA@XZ @ 0x1803F2360
 * Callers:
 *     ??_ETabletModeController@@UEAAPEAXI@Z @ 0x1803F283C (--_ETabletModeController@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180055CC0 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ??1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x1800635E8 (--1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18006C498 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VFtmBase@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TabletModeController::~TabletModeController(TabletModeController *this)
{
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // rcx
  unsigned __int64 v3; // rsi
  HWND__ **v4; // rcx
  Microsoft::WRL::ComPtr<IGITCookieObject> *v5; // rcx
  unsigned __int64 v6; // rsi
  IViewPresentationMediator *ptr; // rcx

  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&this->m_cachedModeTriggerVolatileKey);
  parray = this->m_tabletModeAvailabilityListeners._rgspCallbacks._parray;
  if ( parray )
  {
    v3 = 0LL;
    if ( this->m_tabletModeAvailabilityListeners._rgspCallbacks._celem )
    {
      do
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_tabletModeAvailabilityListeners._rgspCallbacks._parray[v3++]);
      while ( v3 < this->m_tabletModeAvailabilityListeners._rgspCallbacks._celem );
      parray = this->m_tabletModeAvailabilityListeners._rgspCallbacks._parray;
    }
    CoTaskMemFree(parray);
    this->m_tabletModeAvailabilityListeners._rgspCallbacks._parray = 0LL;
  }
  this->m_tabletModeAvailabilityListeners._rgspCallbacks._celem = 0LL;
  this->m_tabletModeAvailabilityListeners._rgspCallbacks._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_tabletModeAvailabilityListeners);
  v4 = this->m_coverWindows._parray;
  if ( v4 )
  {
    CoTaskMemFree(v4);
    this->m_coverWindows._parray = 0LL;
  }
  this->m_coverWindows._celem = 0LL;
  this->m_coverWindows._celemCapacity = 0LL;
  v5 = this->m_eventListeners._rgspCallbacks._parray;
  if ( v5 )
  {
    v6 = 0LL;
    if ( this->m_eventListeners._rgspCallbacks._celem )
    {
      do
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_eventListeners._rgspCallbacks._parray[v6++]);
      while ( v6 < this->m_eventListeners._rgspCallbacks._celem );
      v5 = this->m_eventListeners._rgspCallbacks._parray;
    }
    CoTaskMemFree(v5);
    this->m_eventListeners._rgspCallbacks._parray = 0LL;
  }
  this->m_eventListeners._rgspCallbacks._celem = 0LL;
  this->m_eventListeners._rgspCallbacks._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_eventListeners);
  TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode(&this->m_tmcSwitchActivity);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_hideWallpaperIcons);
  ptr = this->m_viewPresentationMediator.ptr_;
  if ( ptr )
  {
    this->m_viewPresentationMediator.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_monitorManager);
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >);
  CImmersiveShellComponentWithGITSite::~CImmersiveShellComponentWithGITSite(this);
}
