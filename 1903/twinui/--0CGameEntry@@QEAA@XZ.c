/*
 * XREFs of ??0CGameEntry@@QEAA@XZ @ 0x18018C4A8
 * Callers:
 *     ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJPEAPEAUIGameEntry@KnownGameList@@$$QEAPEAU34@@Z @ 0x18018C370 (--$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJP.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CGameEntry::CGameEntry(CGameEntry *this)
{
  this->__vftable = (CGameEntry_vtbl *)Microsoft::WRL::ChainInterfaces<IStringFeedback2,IStringFeedback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  this->refcount_ = 1;
  this->__vftable = (CGameEntry_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,KnownGameList::IGameEntry>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->_pCurEntryData = 0LL;
  this->__vftable = (CGameEntry_vtbl *)CGameEntry::`vftable';
  this->_pEntryBase = 0LL;
  *(_QWORD *)&this->_remainingEntryData = 0LL;
  this->_pwszIdentifier = 0LL;
  *(_DWORD *)&this->_identifierLen = 0;
  this->_cntAttributes = 0;
  this->_rgSecondaryKeyData._Myptr = 0LL;
  this->_rgAttributeData._Myptr = 0LL;
  this->_entryCopy._Myptr = 0LL;
}
