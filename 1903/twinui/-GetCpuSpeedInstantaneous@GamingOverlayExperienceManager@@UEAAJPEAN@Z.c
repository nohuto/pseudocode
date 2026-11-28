/*
 * XREFs of ?GetCpuSpeedInstantaneous@GamingOverlayExperienceManager@@UEAAJPEAN@Z @ 0x18024EF50
 * Callers:
 *     <none>
 * Callees:
 *     ?StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x180256288 (-StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::GetCpuSpeedInstantaneous(
        GamingOverlayExperienceManager *this,
        long double *fSpeed)
{
  signed __int64 v4; // rax
  signed __int64 v5; // rtt

  if ( !*(_QWORD *)&this->m_targetWindowContextMap._Max_bucket_size )
    GamingOverlayExperienceManager::StartPerfDataCollectionThread((GamingOverlayExperienceManager *)((char *)this - 128));
  _m_prefetchw(&this->m_dedicatedGpuAdapterMemoryCounterDataCount);
  v4 = *(_QWORD *)&this->m_dedicatedGpuAdapterMemoryCounterDataCount;
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange64(
           (volatile signed __int64 *)&this->m_dedicatedGpuAdapterMemoryCounterDataCount,
           v4,
           v4);
  }
  while ( v5 != v4 );
  *(_QWORD *)fSpeed = v4;
  return 0LL;
}
