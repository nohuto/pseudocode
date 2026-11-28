/*
 * XREFs of ??0CEnumerateEntries@@QEAA@XZ @ 0x18018C448
 * Callers:
 *     ??$MakeAndInitialize@VCEnumerateEntries@@V1@AEAPEAEAEAK@Details@WRL@Microsoft@@YAJPEAPEAVCEnumerateEntries@@AEAPEAEAEAK@Z @ 0x18018C2D0 (--$MakeAndInitialize@VCEnumerateEntries@@V1@AEAPEAEAEAK@Details@WRL@Microsoft@@YAJPEAPEAVCEnumer.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEnumerateEntries::CEnumerateEntries(CEnumerateEntries *this)
{
  this->__vftable = (CEnumerateEntries_vtbl *)Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
  this->__vftable = (CEnumerateEntries_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,KnownGameList::IEnumerateEntries>::`vftable';
  this->refcount_ = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->_pCurEntryData = 0LL;
  this->_remainingEntriesData = 0;
  this->__vftable = (CEnumerateEntries_vtbl *)CEnumerateEntries::`vftable';
}
