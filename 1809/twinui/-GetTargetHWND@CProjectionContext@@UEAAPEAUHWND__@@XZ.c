/*
 * XREFs of ?GetTargetHWND@CProjectionContext@@UEAAPEAUHWND__@@XZ @ 0x180339D00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWSharedLock@@QEAA@XZ @ 0x18008D5F8 (--1CAutoSRWSharedLock@@QEAA@XZ.c)
 */

PVOID __fastcall CProjectionContext::GetTargetHWND(RTL_SRWLOCK *this)
{
  PVOID Ptr; // rbx
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = this + 6;
  AcquireSRWLockShared(this + 6);
  Ptr = this[9].Ptr;
  CAutoSRWSharedLock::~CAutoSRWSharedLock(&v4);
  return Ptr;
}
