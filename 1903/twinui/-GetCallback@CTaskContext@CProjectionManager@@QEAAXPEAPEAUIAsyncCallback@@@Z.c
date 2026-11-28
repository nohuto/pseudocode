/*
 * XREFs of ?GetCallback@CTaskContext@CProjectionManager@@QEAAXPEAPEAUIAsyncCallback@@@Z @ 0x18035A87C
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x18035D0D8 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CProjectionManager::CTaskContext::GetCallback(
        CProjectionManager::CTaskContext *this,
        IAsyncCallback **ppCallback)
{
  IAsyncCallback *ptr; // rcx
  CAutoSRWExclusiveLock lock; // [rsp+30h] [rbp+8h] BYREF

  *ppCallback = 0LL;
  lock._psrwLock = &this->_lock;
  AcquireSRWLockExclusive(&this->_lock.m_SRWLock);
  ptr = this->_spCallback.ptr_;
  if ( ptr )
    ptr->QueryInterface(ptr, &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a, (void **)ppCallback);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&lock);
}
