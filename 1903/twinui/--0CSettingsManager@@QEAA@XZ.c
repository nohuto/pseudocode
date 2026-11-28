/*
 * XREFs of ??0CSettingsManager@@QEAA@XZ @ 0x1801CBC64
 * Callers:
 *     ??$MakeAndInitialize@VCSettingsManager@@V1@PEAVCConnectedSearchTransport@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVCSettingsManager@@$$QEAPEAVCConnectedSearchTransport@@$$QEAPEBG@Z @ 0x1801A5B04 (--$MakeAndInitialize@VCSettingsManager@@V1@PEAVCConnectedSearchTransport@@PEBG@Details@WRL@Micro.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x18005FAE0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CSettingsManager::CSettingsManager(CSettingsManager *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(this);
  this->__vftable = (CSettingsManager_vtbl *)CSettingsManager::`vftable';
  this->_spTransport.ptr_ = 0LL;
  InitializeSRWLock(&this->_srwUseConnectedSearchLock.SRWLock_);
  InitializeSRWLock(&this->_srwSearchOnMeteredConnectionLock.SRWLock_);
  InitializeSRWLock(&this->_srwSearchOnMeteredConnectionEvenWhenRoamingLock.SRWLock_);
  InitializeSRWLock(&this->_srwLocationAwarenessLock.SRWLock_);
  InitializeSRWLock(&this->_srwShareHistoryLock.SRWLock_);
  InitializeSRWLock(&this->_srwSafeSearchLock.SRWLock_);
  InitializeSRWLock(&this->_srwCookieDeletedAndDoNotPersonalizeLock.SRWLock_);
  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&this->_gitPtrWPCSettings);
  this->_dwGPLocationOrSensorsDisabled = 0;
  *(_DWORD *)&this->_fUseConnectedSearch = 16777472;
  this->_fShareHistory = 1;
  this->_SafeSearch = SAFE_SEARCH_MODERATE;
  *(_DWORD *)&this->_fCookieDeletedAndDoNotPersonalize = 16843008;
  *(_WORD *)&this->_fLocationAwarenessUsingDefault = 257;
  this->_fSafeSearchUsingDefault = 1;
}
