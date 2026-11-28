/*
 * XREFs of ?GetInitialTargetMonitor@CProjectionContext@@UEAAPEAUHMONITOR__@@XZ @ 0x180339C10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWSharedLock@@QEAA@XZ @ 0x18008D5F8 (--1CAutoSRWSharedLock@@QEAA@XZ.c)
 */

PVOID __fastcall CProjectionContext::GetInitialTargetMonitor(RTL_SRWLOCK *this)
{
  PVOID Ptr; // rbx
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = this + 6;
  AcquireSRWLockShared(this + 6);
  Ptr = this[7].Ptr;
  CAutoSRWSharedLock::~CAutoSRWSharedLock(&v4);
  return Ptr;
}
