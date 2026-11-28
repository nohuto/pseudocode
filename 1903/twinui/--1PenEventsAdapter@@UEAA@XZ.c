/*
 * XREFs of ??1PenEventsAdapter@@UEAA@XZ @ 0x1800BFC88
 * Callers:
 *     ??_EPenEventsAdapter@@UEAAPEAXI@Z @ 0x1800BFD70 (--_EPenEventsAdapter@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PenEventsAdapter::~PenEventsAdapter(PenEventsAdapter *this)
{
  Microsoft::WRL::ComPtr<ABI::Windows::Devices::Input::IPenButtonListener> *p_spPenButtonListener; // rdi
  ABI::Windows::Devices::Input::IPenButtonListener *ptr; // rcx

  this->__vftable = (PenEventsAdapter_vtbl *)PenEventsAdapter::`vftable';
  p_spPenButtonListener = &this->_spPenButtonListener;
  ptr = this->_spPenButtonListener.ptr_;
  if ( ptr )
  {
    ((void (__fastcall *)(ABI::Windows::Devices::Input::IPenButtonListener *, __int64))ptr->remove_TailButtonClicked)(
      ptr,
      this->m_tailButtonClickedEventToken.value);
    ((void (__fastcall *)(ABI::Windows::Devices::Input::IPenButtonListener *, __int64))p_spPenButtonListener->ptr_->remove_TailButtonDoubleClicked)(
      p_spPenButtonListener->ptr_,
      this->m_tailButtonDoubleClickedEventToken.value);
    ((void (__fastcall *)(ABI::Windows::Devices::Input::IPenButtonListener *, __int64))p_spPenButtonListener->ptr_->remove_TailButtonLongPressed)(
      p_spPenButtonListener->ptr_,
      this->m_tailButtonLongPressedEventToken.value);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_spPenButtonListener);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_spPenButtonListener);
  this->refcount_ = -1073741823;
}
