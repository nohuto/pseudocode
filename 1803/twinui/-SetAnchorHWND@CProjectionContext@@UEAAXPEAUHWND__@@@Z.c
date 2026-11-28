/*
 * XREFs of ?SetAnchorHWND@CProjectionContext@@UEAAXPEAUHWND__@@@Z @ 0x1802D62F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003A8AC (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 */

void __fastcall CProjectionContext::SetAnchorHWND(RTL_SRWLOCK *this, HWND a2)
{
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = this + 6;
  AcquireSRWLockExclusive(this + 6);
  this[8].Ptr = a2;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v4);
}
