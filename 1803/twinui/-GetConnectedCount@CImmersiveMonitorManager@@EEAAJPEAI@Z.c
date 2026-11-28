/*
 * XREFs of ?GetConnectedCount@CImmersiveMonitorManager@@EEAAJPEAI@Z @ 0x180029360
 * Callers:
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z @ 0x18001DD80 (-WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::GetConnectedCount(CImmersiveMonitorManager *this, unsigned int *a2)
{
  unsigned int v4; // ebx

  *a2 = 0;
  AcquireSRWLockShared(&SRWLock);
  v4 = *((_BYTE *)this + 272) == 0 ? 0x8007139F : 0;
  if ( *((_BYTE *)this + 272) )
    *a2 = *((_DWORD *)this + 69);
  ReleaseSRWLockShared(&SRWLock);
  return v4;
}
