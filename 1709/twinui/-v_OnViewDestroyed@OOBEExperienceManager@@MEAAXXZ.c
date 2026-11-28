/*
 * XREFs of ?v_OnViewDestroyed@OOBEExperienceManager@@MEAAXXZ @ 0x18033D550
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180067D50 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall OOBEExperienceManager::v_OnViewDestroyed(OOBEExperienceManager *this)
{
  wil::details::SetEvent(*(void **)&this->m_isDebugging);
  AcquireSRWLockExclusive((PSRWLOCK)&this->refCount_);
  *(_BYTE *)&this->m_debuggingLock.m_lock.0 = 0;
  if ( this != (OOBEExperienceManager *)-304LL )
    ReleaseSRWLockExclusive((PSRWLOCK)&this->refCount_);
}
