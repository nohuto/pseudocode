/*
 * XREFs of ??0CQueryKnownGameList@@QEAA@XZ @ 0x1800848AC
 * Callers:
 *     ??$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKnownGameList@@AEAPEBG@Z @ 0x1800847F8 (--$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKno.c)
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CQueryKnownGameList::CQueryKnownGameList(CQueryKnownGameList *this)
{
  this->__vftable = (CQueryKnownGameList_vtbl *)IInputDialStateModelHandler::`vftable';
  this->refcount_ = 1;
  this->__vftable = (CQueryKnownGameList_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,KnownGameList::IQueryKnownGameList>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (CQueryKnownGameList_vtbl *)CQueryKnownGameList::`vftable';
  this->_wszCookedFilename._Myptr = 0LL;
  this->_hFile.m_ptr = (void *)-1LL;
  this->_rgTOCs._Myptr = 0LL;
  this->_spIQueryHelper.ptr_ = 0LL;
  InitializeCriticalSectionEx(&this->_csLock.m_cs, 0, 0);
  this->_cntTOCs = 0;
  memset_0(&this->_header, 0, sizeof(this->_header));
}
