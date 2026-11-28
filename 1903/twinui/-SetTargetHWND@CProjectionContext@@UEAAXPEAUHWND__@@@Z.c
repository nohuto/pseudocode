/*
 * XREFs of ?SetTargetHWND@CProjectionContext@@UEAAXPEAUHWND__@@@Z @ 0x18035B380
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 */

void __fastcall CProjectionContext::SetTargetHWND(CProjectionContext *this, HWND__ *hwnd)
{
  CAutoSRWExclusiveLock lock; // [rsp+30h] [rbp+8h] BYREF

  lock._psrwLock = &this->_lock;
  AcquireSRWLockExclusive(&this->_lock.m_SRWLock);
  this->_hwndTarget = hwnd;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&lock);
}
