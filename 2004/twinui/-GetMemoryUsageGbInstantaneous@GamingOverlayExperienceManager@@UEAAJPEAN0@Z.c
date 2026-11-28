/*
 * XREFs of ?GetMemoryUsageGbInstantaneous@GamingOverlayExperienceManager@@UEAAJPEAN0@Z @ 0x1802299D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x18022F4D8 (-StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::GetMemoryUsageGbInstantaneous(
        GamingOverlayExperienceManager *this,
        double *a2,
        double *a3)
{
  signed __int64 v6; // rax
  signed __int64 v7; // rtt
  signed __int64 v8; // rax
  signed __int64 v9; // rtt

  if ( !*((_QWORD *)this + 51) )
    GamingOverlayExperienceManager::StartPerfDataCollectionThread((GamingOverlayExperienceManager *)((char *)this - 128));
  _m_prefetchw((char *)this + 768);
  v6 = *((_QWORD *)this + 96);
  do
  {
    v7 = v6;
    v6 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 96, v6, v6);
  }
  while ( v7 != v6 );
  *(_QWORD *)a2 = v6;
  _m_prefetchw((char *)this + 776);
  v8 = *((_QWORD *)this + 97);
  do
  {
    v9 = v8;
    v8 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 97, v8, v8);
  }
  while ( v9 != v8 );
  *(_QWORD *)a3 = v8;
  return 0LL;
}
