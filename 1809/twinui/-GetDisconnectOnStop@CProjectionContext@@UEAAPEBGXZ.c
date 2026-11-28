/*
 * XREFs of ?GetDisconnectOnStop@CProjectionContext@@UEAAPEBGXZ @ 0x180339BD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWSharedLock@@QEAA@XZ @ 0x18008D5F8 (--1CAutoSRWSharedLock@@QEAA@XZ.c)
 */

const unsigned __int16 *__fastcall CProjectionContext::GetDisconnectOnStop(RTL_SRWLOCK *this)
{
  PVOID Ptr; // rbx
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = this + 6;
  AcquireSRWLockShared(this + 6);
  Ptr = this[10].Ptr;
  CAutoSRWSharedLock::~CAutoSRWSharedLock(&v4);
  return (const unsigned __int16 *)Ptr;
}
