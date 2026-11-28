/*
 * XREFs of ?GetFramesPerSecondInstantaneous@GamingOverlayExperienceManager@@UEAAJKPEAH@Z @ 0x18022A610
 * Callers:
 *     <none>
 * Callees:
 *     ?StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x1802311A8 (-StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::GetFramesPerSecondInstantaneous(
        GamingOverlayExperienceManager *this,
        int a2,
        int *a3)
{
  bool v5; // zf
  signed __int32 v6; // eax
  signed __int32 v7; // ett

  if ( a2 != *((_DWORD *)this + 122) || !*((_BYTE *)this + 492) )
  {
    v5 = *((_QWORD *)this + 51) == 0LL;
    *((_DWORD *)this + 122) = a2;
    if ( v5 )
      GamingOverlayExperienceManager::StartPerfDataCollectionThread((GamingOverlayExperienceManager *)((char *)this - 128));
  }
  _m_prefetchw((char *)this + 496);
  v6 = *((_DWORD *)this + 124);
  do
  {
    v7 = v6;
    v6 = _InterlockedCompareExchange((volatile signed __int32 *)this + 124, v6, v6);
  }
  while ( v7 != v6 );
  *a3 = v6;
  return 0LL;
}
