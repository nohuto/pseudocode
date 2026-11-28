/*
 * XREFs of ??1CAppCrusher@@UEAA@XZ @ 0x180129EB4
 * Callers:
 *     ??_GCAppCrusher@@UEAAPEAXI@Z @ 0x18012A664 (--_GCAppCrusher@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponent@@@Details@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180112628 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VCImmersive.c)
 */

void __fastcall CAppCrusher::~CAppCrusher(CAppCrusher *this)
{
  IShellTaskScheduler *ptr; // rcx
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // rcx
  unsigned __int64 v4; // rsi

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spCloseMonitor);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spPopup);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_info);
  ptr = this->_spCloseEventTaskScheduler.ptr_;
  if ( ptr )
  {
    this->_spCloseEventTaskScheduler.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  parray = this->_eventListeners._rgspCallbacks._parray;
  if ( parray )
  {
    v4 = 0LL;
    if ( this->_eventListeners._rgspCallbacks._celem )
    {
      do
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_eventListeners._rgspCallbacks._parray[v4++]);
      while ( v4 < this->_eventListeners._rgspCallbacks._celem );
      parray = this->_eventListeners._rgspCallbacks._parray;
    }
    CoTaskMemFree(parray);
    this->_eventListeners._rgspCallbacks._parray = 0LL;
  }
  this->_eventListeners._rgspCallbacks._celem = 0LL;
  this->_eventListeners._rgspCallbacks._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_eventListeners);
  DeleteCriticalSection(&this->_cs);
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent>>(&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent> >);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spunkSite);
}
