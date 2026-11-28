/*
 * XREFs of ?SetAnchorHWND@CProjectionContext@@UEAAXPEAUHWND__@@@Z @ 0x18035B230
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 */

void __fastcall CProjectionContext::SetAnchorHWND(CProjectionContext *this, HWND__ *hwnd)
{
  CAutoSRWExclusiveLock lock; // [rsp+30h] [rbp+8h] BYREF

  lock._psrwLock = &this->_lock;
  AcquireSRWLockExclusive(&this->_lock.m_SRWLock);
  this->_hwndAnchor = hwnd;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&lock);
}
