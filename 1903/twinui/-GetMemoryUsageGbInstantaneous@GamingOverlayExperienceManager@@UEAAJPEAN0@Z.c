/*
 * XREFs of ?GetMemoryUsageGbInstantaneous@GamingOverlayExperienceManager@@UEAAJPEAN0@Z @ 0x1802509C0
 * Callers:
 *     <none>
 * Callees:
 *     ?StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x180256288 (-StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::GetMemoryUsageGbInstantaneous(
        GamingOverlayExperienceManager *this,
        long double *fUsed,
        long double *fTotal)
{
  void *OwningThread; // rax
  void *v7; // rtt
  void *LockSemaphore; // rax
  void *v9; // rtt

  if ( !*(_QWORD *)&this->m_targetWindowContextMap._Max_bucket_size )
    GamingOverlayExperienceManager::StartPerfDataCollectionThread((GamingOverlayExperienceManager *)((char *)this - 128));
  _m_prefetchw(&this->m_gpuCS.m_cs.OwningThread);
  OwningThread = this->m_gpuCS.m_cs.OwningThread;
  do
  {
    v7 = OwningThread;
    OwningThread = (void *)_InterlockedCompareExchange64(
                             (volatile signed __int64 *)&this->m_gpuCS.m_cs.OwningThread,
                             (signed __int64)OwningThread,
                             (signed __int64)OwningThread);
  }
  while ( v7 != OwningThread );
  *(_QWORD *)fUsed = OwningThread;
  _m_prefetchw(&this->m_gpuCS.m_cs.LockSemaphore);
  LockSemaphore = this->m_gpuCS.m_cs.LockSemaphore;
  do
  {
    v9 = LockSemaphore;
    LockSemaphore = (void *)_InterlockedCompareExchange64(
                              (volatile signed __int64 *)&this->m_gpuCS.m_cs.LockSemaphore,
                              (signed __int64)LockSemaphore,
                              (signed __int64)LockSemaphore);
  }
  while ( v9 != LockSemaphore );
  *(_QWORD *)fTotal = LockSemaphore;
  return 0LL;
}
