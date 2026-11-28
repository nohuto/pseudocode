/*
 * XREFs of ??0CMarshalStream@CMarshaledInterface@@QEAA@XZ @ 0x1800602D4
 * Callers:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800601D0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMarshaledInterface::CMarshalStream::CMarshalStream(CMarshaledInterface::CMarshalStream *this)
{
  this->refcount_ = 1;
  this->__vftable = (CMarshaledInterface::CMarshalStream_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (CMarshaledInterface::CMarshalStream_vtbl *)CMarshaledInterface::CMarshalStream::`vftable';
  this->m_stream.ptr_ = 0LL;
  this->m_marshalingKind = MK_STRONG;
  this->m_agileRef.m_agileRef.ptr_ = 0LL;
  this->m_marshalThreadId = 0;
}
