/*
 * XREFs of ?GetIdentity@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x180075DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetIdentity(CImmersiveMonitor *this, unsigned int *a2)
{
  __int64 v4; // r8
  unsigned int v5; // ebx

  AcquireSRWLockShared(&SRWLock);
  *a2 = 0;
  v4 = *((_QWORD *)this + 9);
  v5 = v4 == 0 ? 0x800705B5 : 0;
  if ( v4 )
    *a2 = *(_DWORD *)(v4 + 8);
  ReleaseSRWLockShared(&SRWLock);
  return v5;
}
