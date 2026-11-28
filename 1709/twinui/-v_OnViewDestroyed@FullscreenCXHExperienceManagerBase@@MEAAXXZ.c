/*
 * XREFs of ?v_OnViewDestroyed@FullscreenCXHExperienceManagerBase@@MEAAXXZ @ 0x18033F0C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FullscreenCXHExperienceManagerBase::v_OnViewDestroyed(FullscreenCXHExperienceManagerBase *this)
{
  wil::srwlock *p_m_viewActiveLock; // rdi

  p_m_viewActiveLock = &this->m_viewActiveLock;
  AcquireSRWLockExclusive(&this->m_viewActiveLock.m_lock);
  this->m_isViewActive = 0;
  if ( p_m_viewActiveLock )
    ReleaseSRWLockExclusive(&p_m_viewActiveLock->m_lock);
}
