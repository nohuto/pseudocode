/*
 * XREFs of ??1PenSignalSourceAdapter@@UEAA@XZ @ 0x1800C30AC
 * Callers:
 *     ??_GPenSignalSourceAdapter@@UEAAPEAXI@Z @ 0x1800C3130 (--_GPenSignalSourceAdapter@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PenSignalSourceAdapter::~PenSignalSourceAdapter(PenSignalSourceAdapter *this)
{
  Microsoft::WRL::ComPtr<ABI::Windows::Devices::Input::IPenDockListener> *p_spPenDockListener; // rdi
  ABI::Windows::Devices::Input::IPenDockListener *ptr; // rcx

  this->__vftable = (PenSignalSourceAdapter_vtbl *)PenSignalSourceAdapter::`vftable';
  p_spPenDockListener = &this->_spPenDockListener;
  ptr = this->_spPenDockListener.ptr_;
  if ( ptr )
  {
    ((void (__fastcall *)(ABI::Windows::Devices::Input::IPenDockListener *, __int64))ptr->remove_Docked)(
      ptr,
      this->m_dockedEventToken.value);
    ((void (__fastcall *)(ABI::Windows::Devices::Input::IPenDockListener *, __int64))p_spPenDockListener->ptr_->remove_Undocked)(
      p_spPenDockListener->ptr_,
      this->m_undockedEventToken.value);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_spPenDockListener);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_spPenDockListener);
  this->refcount_ = -1073741823;
}
