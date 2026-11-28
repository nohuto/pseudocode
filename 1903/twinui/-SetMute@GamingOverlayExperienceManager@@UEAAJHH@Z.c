/*
 * XREFs of ?SetMute@GamingOverlayExperienceManager@@UEAAJHH@Z @ 0x180255ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

HRESULT __fastcall GamingOverlayExperienceManager::SetMute(
        GamingOverlayExperienceManager *this,
        int processId,
        int mute)
{
  GamingAudio::AppList *LockSemaphore; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  LockSemaphore = (GamingAudio::AppList *)this->m_cpuCS.m_cs.LockSemaphore;
  if ( LockSemaphore )
    return GamingAudio::AppList::SetMute(LockSemaphore, processId, mute);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x907u,
    "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    -2147024809);
  return -2147024809;
}
