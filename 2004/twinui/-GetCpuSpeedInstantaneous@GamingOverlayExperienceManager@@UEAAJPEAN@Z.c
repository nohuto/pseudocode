/*
 * XREFs of ?GetCpuSpeedInstantaneous@GamingOverlayExperienceManager@@UEAAJPEAN@Z @ 0x180227F50
 * Callers:
 *     <none>
 * Callees:
 *     ?StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x18022F4D8 (-StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::GetCpuSpeedInstantaneous(
        GamingOverlayExperienceManager *this,
        double *a2)
{
  signed __int64 v4; // rax
  signed __int64 v5; // rtt

  if ( !*((_QWORD *)this + 51) )
    GamingOverlayExperienceManager::StartPerfDataCollectionThread((GamingOverlayExperienceManager *)((char *)this - 128));
  _m_prefetchw((char *)this + 696);
  v4 = *((_QWORD *)this + 87);
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 87, v4, v4);
  }
  while ( v5 != v4 );
  *(_QWORD *)a2 = v4;
  return 0LL;
}
