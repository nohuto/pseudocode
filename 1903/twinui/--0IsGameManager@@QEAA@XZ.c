/*
 * XREFs of ??0IsGameManager@@QEAA@XZ @ 0x18005015C
 * Callers:
 *     ??$MakeAndInitialize@VIsGameManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVIsGameManager@@@Z @ 0x18004E244 (--$MakeAndInitialize@VIsGameManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVIsGameManager@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall IsGameManager::IsGameManager(IsGameManager *this)
{
  this->__vftable = (IsGameManager_vtbl *)IDevicesCharmProjectionManager::`vftable';
  this->refcount_ = 1;
  this->__vftable = (IsGameManager_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IIsGameManager>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (IsGameManager_vtbl *)IsGameManager::`vftable';
  this->_spGameConfigStore._Myptr = 0LL;
  this->_spKnownGameList.ptr_ = 0LL;
  InitializeSRWLock(&this->_lock.m_srwLock);
  this->_fReloadInProgress = 0;
  this->_KGLRevision = 0;
  this->_fInDestructor = 0;
  this->_pfnKGLRefreshedCallback = 0LL;
  this->_pvKGLRefreshedCallbackParam = 0LL;
  this->_piiFilter.PiiFilterHandle = 0LL;
  this->_piiFilter.Initialized = 0;
  this->_fPiiFilterInitialized = 0;
  this->_hShuttingDown.m_ptr = 0LL;
  this->_ullSoonestTimeToUpdateGCS = 0LL;
}
