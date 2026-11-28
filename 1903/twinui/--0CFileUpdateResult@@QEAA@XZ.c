/*
 * XREFs of ??0CFileUpdateResult@@QEAA@XZ @ 0x180320AC0
 * Callers:
 *     ??$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Details@WRL@Microsoft@@YAJPEAPEAUIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Z @ 0x1803209B4 (--$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CSTARequiringThreadRefTaker@@QEAA@XZ @ 0x180120828 (--0CSTARequiringThreadRefTaker@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall CFileUpdateResult::CFileUpdateResult(CFileUpdateResult *this)
{
  CSTARequiringThreadRefTaker::CSTARequiringThreadRefTaker(this);
  this->refcount_ = 1;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileUpdateResult>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileUpdateResult>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IFileUpdateResult>::IFileUpdateResult::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileUpdateResult>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileUpdateResult>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->CSTARequiringThreadRefTaker::CThreadRefTaker::__vftable = (CFileUpdateResult_vtbl *)CFileUpdateResult::`vftable'{for `CSTARequiringThreadRefTaker'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileUpdateResult>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileUpdateResult>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IFileUpdateResult>::IFileUpdateResult::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileUpdateResult>_vtbl *)CFileUpdateResult::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileUpdateResult>'};
  this->_spsiOriginal.ptr_ = 0LL;
  this->_spsiUpdated.ptr_ = 0LL;
}
