/*
 * XREFs of ?SetAccessibleObject@CDropFeedback@@UEAAXPEAUIRawElementProviderSimple@@@Z @ 0x180455130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E6D54 (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDropFeedback::SetAccessibleObject(CDropFeedback *this, IDCompThumbnail *pAccObj)
{
  Microsoft::WRL::ComPtr<IAppLayoutApplicationAcc> spAcc; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IRawElementProviderSimple> v5; // [rsp+38h] [rbp+10h] BYREF

  if ( this->_spThumbnailDesktop.ptr_ != pAccObj )
  {
    if ( pAccObj )
      pAccObj->AddRef(pAccObj);
    v5.ptr_ = (IRawElementProviderSimple *)this->_spThumbnailDesktop.ptr_;
    this->_spThumbnailDesktop.ptr_ = pAccObj;
    Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&v5);
  }
  spAcc.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAcc);
  if ( ((__int64 (__fastcall *)(IDCompThumbnail *, GUID *, Microsoft::WRL::ComPtr<IAppLayoutApplicationAcc> *))this->_spThumbnailDesktop.ptr_->QueryInterface)(
         this->_spThumbnailDesktop.ptr_,
         &GUID_18a88c04_f6d0_48c4_802d_0e30fed9a33a,
         &spAcc) >= 0 )
    spAcc.ptr_->SetProviderWindow(
      spAcc.ptr_,
      (HWND__ *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IDropFeedback,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IDropFeedback,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IDropFeedback,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDropFeedback,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification,ITempAppVisualHost>::IImmersiveApplicationNotification::IUnknown::__vftable);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAcc);
}
