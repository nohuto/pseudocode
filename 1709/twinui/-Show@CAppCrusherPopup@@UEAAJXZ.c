/*
 * XREFs of ?Show@CAppCrusherPopup@@UEAAJXZ @ 0x18017A300
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusherPopup::Show(CAppCrusherPopup *this)
{
  int v2; // ebx

  v2 = this->_spunkSite.ptr_->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IAppCrusherPopup>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IAppCrusherPopup>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IAppCrusherPopup>::CWRLObjectWithSite::__vftable[11].AddRef(this->_spunkSite.ptr_);
  if ( v2 < 0 )
    ((void (__fastcall *)(IUnknown *, _QWORD))this->_spunkSite.ptr_->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IAppCrusherPopup>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IAppCrusherPopup>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IAppCrusherPopup>::CWRLObjectWithSite::__vftable[7].QueryInterface)(
      this->_spunkSite.ptr_,
      0LL);
  return (unsigned int)v2;
}
