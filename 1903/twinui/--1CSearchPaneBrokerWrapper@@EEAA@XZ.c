/*
 * XREFs of ??1CSearchPaneBrokerWrapper@@EEAA@XZ @ 0x180375D38
 * Callers:
 *     ??_ECSearchPaneBrokerWrapper@@EEAAPEAXI@Z @ 0x180375DE0 (--_ECSearchPaneBrokerWrapper@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSearchPaneBrokerWrapper::~CSearchPaneBrokerWrapper(CSearchPaneBrokerWrapper *this)
{
  ISearchControlBroker *ptr; // rsi
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v3; // [rsp+30h] [rbp+8h] BYREF

  ptr = this->_spImplementation.ptr_;
  v3.ptr_ = 0LL;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISearchControlBroker,ISearchControlBrokerLocal>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISearchControlBroker,ISearchControlBrokerLocal>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISearchControlBroker,ISearchControlBrokerLocal>::ISearchControlBroker::IUnknown::__vftable = (CSearchPaneBrokerWrapper_vtbl *)CSearchPaneBrokerWrapper::`vftable'{for `ISearchControlBroker'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISearchControlBroker,ISearchControlBrokerLocal>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISearchControlBroker,ISearchControlBrokerLocal>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISearchControlBroker,ISearchControlBrokerLocal>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISearchControlBrokerLocal>::ISearchControlBrokerLocal::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISearchControlBrokerLocal>_vtbl *)CSearchPaneBrokerWrapper::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISearchControlBrokerLocal>'};
  if ( ptr )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
    if ( ptr->QueryInterface(ptr, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e, (void **)&v3.ptr_) >= 0 )
      v3.ptr_->__vftable[1].AddRef(v3.ptr_);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spImplementation);
  this->refcount_ = -1073741823;
}
