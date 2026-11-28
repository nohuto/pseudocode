/*
 * XREFs of ?GetVolume@GamingOverlayExperienceManager@@UEAAJHPEAH@Z @ 0x180251AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall GamingOverlayExperienceManager::GetVolume(
        GamingOverlayExperienceManager *this,
        int processId,
        int *volume)
{
  GamingAudio::AppList *LockSemaphore; // rcx

  LockSemaphore = (GamingAudio::AppList *)this->m_cpuCS.m_cs.LockSemaphore;
  if ( LockSemaphore )
    return GamingAudio::AppList::GetVolume(LockSemaphore, processId, volume);
  else
    return 0;
}
