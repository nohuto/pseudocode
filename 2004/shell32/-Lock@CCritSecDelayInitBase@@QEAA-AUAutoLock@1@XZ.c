/*
 * XREFs of ?Lock@CCritSecDelayInitBase@@QEAA?AUAutoLock@1@XZ @ 0x18008D1D8
 * Callers:
 *     CSyncIntegrationManager_CreateInstance @ 0x18000A890 (CSyncIntegrationManager_CreateInstance.c)
 *     UninitializeSyncStatusCache @ 0x18008D14C (UninitializeSyncStatusCache.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800A8BCC (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 */

_QWORD *__fastcall CCritSecDelayInitBase::Lock(void *a1, _QWORD *a2)
{
  *a2 = a1;
  CCritSecDelayInitBase::Enter(a1);
  return a2;
}
