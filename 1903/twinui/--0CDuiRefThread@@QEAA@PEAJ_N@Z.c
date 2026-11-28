/*
 * XREFs of ??0CDuiRefThread@@QEAA@PEAJ_N@Z @ 0x1800479AC
 * Callers:
 *     ?SHCreateDUIThreadRef@@YAJPEAJPEAPEAUIUnknown@@@Z @ 0x180047958 (-SHCreateDUIThreadRef@@YAJPEAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x1800238B8 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ??0CRefThread@@QEAA@PEAJPEAXK@Z @ 0x180047A10 (--0CRefThread@@QEAA@PEAJPEAXK@Z.c)
 */

void __fastcall CDuiRefThread::CDuiRefThread(CDuiRefThread *this, int *pcRef)
{
  DWORD CurrentThreadId; // eax
  void *v5; // r8

  CurrentThreadId = GetCurrentThreadId();
  CRefThread::CRefThread(this, pcRef, v5, CurrentThreadId);
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((Windows::Storage::IStreamedFileDataRequestedHandler *)&this->IDuiThreadRef);
  *(_WORD *)&this->_hasReference = 0;
  this->CRefThread::IThreadRefWithEvent::IUnknown::__vftable = (CDuiRefThread_vtbl *)CDuiRefThread::`vftable'{for `CRefThread'};
  this->IDuiThreadRef::IUnknown::__vftable = (IDuiThreadRef_vtbl *)CDuiRefThread::`vftable'{for `IDuiThreadRef'};
}
