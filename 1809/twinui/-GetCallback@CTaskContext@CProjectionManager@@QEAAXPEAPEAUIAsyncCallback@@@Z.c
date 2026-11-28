/*
 * XREFs of ?GetCallback@CTaskContext@CProjectionManager@@QEAAXPEAPEAUIAsyncCallback@@@Z @ 0x180339B6C
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x18033C118 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1800470B4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CProjectionManager::CTaskContext::GetCallback(RTL_SRWLOCK *this, struct IAsyncCallback **a2)
{
  void (__fastcall ***Ptr)(_QWORD, GUID *, struct IAsyncCallback **); // rcx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v5 = this;
  AcquireSRWLockExclusive(this);
  Ptr = (void (__fastcall ***)(_QWORD, GUID *, struct IAsyncCallback **))this[1].Ptr;
  if ( Ptr )
    (**Ptr)(Ptr, &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a, a2);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v5);
}
