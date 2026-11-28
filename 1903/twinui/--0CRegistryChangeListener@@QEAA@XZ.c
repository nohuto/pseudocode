/*
 * XREFs of ??0CRegistryChangeListener@@QEAA@XZ @ 0x180035424
 * Callers:
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x180034FA4 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x1800238B8 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     DllAddRef @ 0x180035490 (DllAddRef.c)
 */

void __fastcall CRegistryChangeListener::CRegistryChangeListener(CRegistryChangeListener *this)
{
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((Windows::Storage::IStreamedFileDataRequestedHandler *)this);
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((Windows::Storage::IStreamedFileDataRequestedHandler *)&this->IRegistryChangeListener);
  this->_cRef = 1;
  this->IOleCommandTarget::IUnknown::__vftable = (CRegistryChangeListener_vtbl *)CRegistryChangeListener::`vftable'{for `IOleCommandTarget'};
  this->IRegistryChangeListener::IUnknown::__vftable = (IRegistryChangeListener_vtbl *)CRegistryChangeListener::`vftable'{for `IRegistryChangeListener'};
  this->_hEvent = 0LL;
  this->_hKey = 0LL;
  this->_ptpWait = 0LL;
  this->_dwGitCookie = 0;
  this->_ptpCleanup = 0LL;
  this->_pszSubkey = 0LL;
  this->_rlf = RLF_NONE;
  DllAddRef();
}
