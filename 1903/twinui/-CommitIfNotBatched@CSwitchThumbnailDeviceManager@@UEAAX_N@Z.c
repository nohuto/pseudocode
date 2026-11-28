/*
 * XREFs of ?CommitIfNotBatched@CSwitchThumbnailDeviceManager@@UEAAX_N@Z @ 0x180099D40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchThumbnailDeviceManager::CommitIfNotBatched(
        CSwitchThumbnailDeviceManager *this,
        bool fWaitForCommit)
{
  IUnknown *ptr; // rcx
  __int64 v5; // rbp
  IDCompositionDesktopDevicePartner *v6; // rsi
  __int64 v7; // rdi
  IDCompositionDesktopDevicePartner *v8; // rcx

  if ( !HIDWORD(this->_spWAM.ptr_) )
  {
    ptr = this->_spunkSite.ptr_;
    if ( ptr )
    {
      ((void (__fastcall *)(IUnknown *))ptr->__vftable[1].QueryInterface)(ptr);
      if ( fWaitForCommit )
        this->_spunkSite.ptr_->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailDeviceManager,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailDeviceManager,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailDeviceManager,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailDeviceManager,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> > >::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>::Microsoft::WRL::Details::Selector<CWRLObjectWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent> >::CWRLObjectWithSite::__vftable[1].AddRef(this->_spunkSite.ptr_);
      v5 = 0LL;
      *(GUID *)&this->_spTransitionLibrary.ptr_ = GUID_NULL;
      v6 = this->_spDevice.ptr_;
      v7 = (__int64)this->_spD3D11Device.ptr_ & 0x1FFFFFFFFFFFFFFFLL;
      if ( v6 > &v6[(__int64)this->_spD3D11Device.ptr_] )
        v7 = 0LL;
      if ( v7 )
      {
        do
        {
          DwmUnregisterThumbnail(v6->__vftable);
          ++v5;
          ++v6;
        }
        while ( v5 != v7 );
      }
      v8 = this->_spDevice.ptr_;
      if ( v8 )
      {
        CoTaskMemFree(v8);
        this->_spDevice.ptr_ = 0LL;
      }
      this->_spD3D11Device.ptr_ = 0LL;
      this->m_compositor.ptr_ = 0LL;
    }
  }
}
