/*
 * XREFs of ?v_OnViewDestroyed@OOBEExperienceManager@@MEAAXXZ @ 0x180307D90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180048600 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall OOBEExperienceManager::v_OnViewDestroyed(OOBEExperienceManager *this)
{
  wil::details::SetEvent(*(void **)&this->m_isDebugging);
  AcquireSRWLockExclusive((PSRWLOCK)&this->refCount_);
  LOBYTE(this->m_debuggingLock.m_lock.Ptr) = 0;
  if ( this != (OOBEExperienceManager *)-296LL )
    ReleaseSRWLockExclusive((PSRWLOCK)&this->refCount_);
}
