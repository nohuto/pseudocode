/*
 * XREFs of ?v_GetCurrentZBID@OOBEExperienceManager@@MEAAKXZ @ 0x180307C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall OOBEExperienceManager::v_GetCurrentZBID(OOBEExperienceManager *this)
{
  _RTL_SRWLOCK *p_refCount; // rdi
  unsigned int v3; // ebx

  p_refCount = (_RTL_SRWLOCK *)&this->refCount_;
  AcquireSRWLockShared((PSRWLOCK)&this->refCount_);
  v3 = LOBYTE(this->m_debuggingLock.m_lock.Ptr) != 0 ? 0xFFFFFFF4 : 0;
  if ( p_refCount )
    ReleaseSRWLockShared(p_refCount);
  return v3 + 13;
}
