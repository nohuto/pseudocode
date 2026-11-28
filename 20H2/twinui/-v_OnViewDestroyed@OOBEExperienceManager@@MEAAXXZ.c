/*
 * XREFs of ?v_OnViewDestroyed@OOBEExperienceManager@@MEAAXXZ @ 0x1802D6570
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18009C670 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall OOBEExperienceManager::v_OnViewDestroyed(OOBEExperienceManager *this, void *a2)
{
  wil::details::SetEvent(*((wil::details **)this + 39), a2);
  AcquireSRWLockExclusive((PSRWLOCK)this + 37);
  *((_BYTE *)this + 304) = 0;
  if ( this != (OOBEExperienceManager *)-296LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 37);
}
