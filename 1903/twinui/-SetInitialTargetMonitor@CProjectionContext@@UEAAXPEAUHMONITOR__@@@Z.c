/*
 * XREFs of ?SetInitialTargetMonitor@CProjectionContext@@UEAAXPEAUHMONITOR__@@@Z @ 0x18035B330
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 */

void __fastcall CProjectionContext::SetInitialTargetMonitor(CProjectionContext *this, HMONITOR__ *hMonitor)
{
  CAutoSRWExclusiveLock lock; // [rsp+30h] [rbp+8h] BYREF

  lock._psrwLock = &this->_lock;
  AcquireSRWLockExclusive(&this->_lock.m_SRWLock);
  this->_hInitialTargetMonitor = hMonitor;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&lock);
}
