/*
 * XREFs of IppInitializeTimerManager @ 0x1C015D888
 * Callers:
 *     NlStartup @ 0x1C0238D00 (NlStartup.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 IppInitializeTimerManager()
{
  unsigned int v0; // edi
  __int64 MaximumProcessorCount; // rbx
  SIZE_T v2; // rbx
  PVOID PoolWithTag; // rax

  v0 = 0;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  KeInitializeSpinLock(&IppTimerLock);
  v2 = 12 * MaximumProcessorCount;
  IppTimerRescheduleCount = 0;
  IppTimerAperiodicMode = 1;
  IppTimerRescheduleInProgress = 0;
  IppTimerStopped = 0;
  IppTimerInitialWakeupComplete = 0;
  IppTimerNextExpirationTick = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppTimerProtocolTimersProcessed = 0;
  IppTimerExpirations = 0;
  IppTimerSpuriousExpirations = 0;
  IppTimerForcedRescheduleEpisodes = 0;
  IppTimerLastTimerFiredInterruptTime = 0LL;
  IppTimerNextExpirationInterruptTime = 0LL;
  IppTimerLastSetUnbiasedInterruptTime = 0LL;
  IppTimerLastSetDueTime = 0LL;
  IppTimerRescheduleCountDueToTimerRebasing = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v2, 0x74747049u);
  IppPerProcessorCounts = PoolWithTag;
  if ( PoolWithTag )
    memset(PoolWithTag, 0, v2);
  else
    return (unsigned int)-1073741670;
  return v0;
}
