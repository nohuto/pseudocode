/*
 * XREFs of ?GetMute@GamingOverlayExperienceManager@@UEAAJHPEAH@Z @ 0x180250A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall GamingOverlayExperienceManager::GetMute(
        GamingOverlayExperienceManager *this,
        int processId,
        int *mute)
{
  GamingAudio::AppList *LockSemaphore; // rcx

  LockSemaphore = (GamingAudio::AppList *)this->m_cpuCS.m_cs.LockSemaphore;
  if ( LockSemaphore )
    return GamingAudio::AppList::GetMute(LockSemaphore, processId, mute);
  else
    return 0;
}
