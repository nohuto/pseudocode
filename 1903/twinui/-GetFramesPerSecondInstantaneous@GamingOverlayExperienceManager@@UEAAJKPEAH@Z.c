/*
 * XREFs of ?GetFramesPerSecondInstantaneous@GamingOverlayExperienceManager@@UEAAJKPEAH@Z @ 0x18024F930
 * Callers:
 *     <none>
 * Callees:
 *     ?StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x180256288 (-StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::GetFramesPerSecondInstantaneous(
        GamingOverlayExperienceManager *this,
        unsigned int dwProcessId,
        int *value)
{
  bool v5; // zf
  signed __int32 SpinCount; // eax
  signed __int32 v7; // ett

  if ( dwProcessId != LODWORD(this->m_xboxLiveKeyChangedCS.m_cs.LockSemaphore)
    || !BYTE4(this->m_xboxLiveKeyChangedCS.m_cs.LockSemaphore) )
  {
    v5 = *(_QWORD *)&this->m_targetWindowContextMap._Max_bucket_size == 0LL;
    LODWORD(this->m_xboxLiveKeyChangedCS.m_cs.LockSemaphore) = dwProcessId;
    if ( v5 )
      GamingOverlayExperienceManager::StartPerfDataCollectionThread((GamingOverlayExperienceManager *)((char *)this - 128));
  }
  _m_prefetchw(&this->m_xboxLiveKeyChangedCS.m_cs.SpinCount);
  SpinCount = this->m_xboxLiveKeyChangedCS.m_cs.SpinCount;
  do
  {
    v7 = SpinCount;
    SpinCount = _InterlockedCompareExchange(
                  (volatile signed __int32 *)&this->m_xboxLiveKeyChangedCS.m_cs.SpinCount,
                  SpinCount,
                  SpinCount);
  }
  while ( v7 != SpinCount );
  *value = SpinCount;
  return 0LL;
}
