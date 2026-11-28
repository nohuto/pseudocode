/*
 * XREFs of ?SetInitialTargetMonitor@CProjectionContext@@UEAAXPEAUHMONITOR__@@@Z @ 0x18038F140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CProjectionContext::SetInitialTargetMonitor(CProjectionContext *this, HMONITOR__ *hMonitor)
{
  CSRWLock *p_lock; // rbx

  p_lock = &this->_lock;
  AcquireSRWLockExclusive(&this->_lock.m_SRWLock);
  this->_hInitialTargetMonitor = hMonitor;
  if ( p_lock )
    ReleaseSRWLockExclusive(&p_lock->m_SRWLock);
}
