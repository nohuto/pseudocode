/*
 * XREFs of ?GetDedicatedGpuMemoryGbInstantaneous@GamingOverlayExperienceManager@@UEAAJPEAN0@Z @ 0x18024F5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x180256288 (-StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::GetDedicatedGpuMemoryGbInstantaneous(
        GamingOverlayExperienceManager *this,
        long double *fUsed,
        long double *fTotal)
{
  IGraphicsPerformanceMonitor *ptr; // rax
  IGraphicsPerformanceMonitor *v7; // rtt
  double v8; // xmm0_8
  signed __int64 v9; // rax
  signed __int64 v10; // rtt
  double v11; // xmm0_8
  __int64 result; // rax

  if ( !*(_QWORD *)&this->m_targetWindowContextMap._Max_bucket_size )
    GamingOverlayExperienceManager::StartPerfDataCollectionThread((GamingOverlayExperienceManager *)((char *)this - 128));
  _m_prefetchw(&this->m_graphicsPerformanceMonitor);
  ptr = this->m_graphicsPerformanceMonitor.ptr_;
  do
  {
    v7 = ptr;
    ptr = (IGraphicsPerformanceMonitor *)_InterlockedCompareExchange64(
                                           (volatile signed __int64 *)&this->m_graphicsPerformanceMonitor,
                                           (signed __int64)ptr,
                                           (signed __int64)ptr);
  }
  while ( v7 != ptr );
  v8 = (double)(int)ptr;
  if ( (__int64)ptr < 0 )
    v8 = v8 + 1.844674407370955e19;
  *fUsed = v8 / 1048576000.0;
  _m_prefetchw(&this->m_dwProcessId);
  v9 = *(_QWORD *)&this->m_dwProcessId;
  do
  {
    v10 = v9;
    v9 = _InterlockedCompareExchange64((volatile signed __int64 *)&this->m_dwProcessId, v9, v9);
  }
  while ( v10 != v9 );
  v11 = (double)(int)v9;
  if ( v9 < 0 )
    v11 = v11 + 1.844674407370955e19;
  result = 0LL;
  *fTotal = v11 / 1048576000.0;
  return result;
}
