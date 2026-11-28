/*
 * XREFs of ?v_OnViewCreated@FullscreenCXHExperienceManagerBase@@MEAAJXZ @ 0x18033F080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FullscreenCXHExperienceManagerBase::v_OnViewCreated(FullscreenCXHExperienceManagerBase *this)
{
  wil::srwlock *p_m_viewActiveLock; // rdi

  p_m_viewActiveLock = &this->m_viewActiveLock;
  AcquireSRWLockExclusive(&this->m_viewActiveLock.m_lock);
  this->m_isViewActive = 1;
  if ( p_m_viewActiveLock )
    ReleaseSRWLockExclusive(&p_m_viewActiveLock->m_lock);
  return 0LL;
}
