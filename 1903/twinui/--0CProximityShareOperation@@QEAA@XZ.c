/*
 * XREFs of ??0CProximityShareOperation@@QEAA@XZ @ 0x18045BDAC
 * Callers:
 *     ??$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProximityShareOperation@@AEAU_GUID@@$$QEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18045BCA8 (--$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@Appl.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18008BE1C (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactServiceDescript.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CProximityShareOperation::CProximityShareOperation(CProximityShareOperation *this)
{
  IUnknown **p_punkThreadRef; // rcx
  Microsoft::WRL::Details::ModuleBase *v3; // rcx

  this->CThreadRefTaker::__vftable = (CProximityShareOperation_vtbl *)CThreadRefTaker::`vftable';
  p_punkThreadRef = &this->_punkThreadRef;
  *p_punkThreadRef = 0LL;
  SHGetThreadRef(p_punkThreadRef);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription>(&this->Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>);
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  this->Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation,IWeakReferenceSource>::Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation::IInspectable::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>_vtbl *)Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::`vftable'{for `Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation'};
  this->Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>::IWeakReferenceSource::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>_vtbl *)Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( v3 )
    v3->IncrementObjectCount(v3);
  this->CThreadRefTaker::__vftable = (CProximityShareOperation_vtbl *)CProximityShareOperation::`vftable';
  this->Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation,IWeakReferenceSource>::Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation::IInspectable::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>_vtbl *)CProximityShareOperation::`vftable'{for `Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation'};
  this->Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>::IWeakReferenceSource::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>_vtbl *)CProximityShareOperation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  this->_spAgileDataPackage.ptr_ = 0LL;
  this->_spRunningShareMgr.ptr_ = 0LL;
  this->_guidId = GUID_NULL;
}
