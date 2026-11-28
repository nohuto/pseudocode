/*
 * XREFs of _Init_thread_abort @ 0x180057944
 * Callers:
 *     _HostedApplicationExperienceManager::OnViewEvent_::_1_::dtor$1 @ 0x1800C063E (_HostedApplicationExperienceManager--OnViewEvent_--_1_--dtor$1.c)
 *     _CSingleViewShellExperience::Launch_::_1_::dtor$0 @ 0x1801B62B6 (_CSingleViewShellExperience--Launch_--_1_--dtor$0.c)
 *     _ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync_::_1_::dtor$4 @ 0x18024A0BF (_ModalWindowExperienceManager--_PushLatestFullscreenRectToFrameAsync_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_abort(_DWORD *a1)
{
  AcquireSRWLockExclusive(&stru_180554C08);
  *a1 = 0;
  ReleaseSRWLockExclusive(&stru_180554C08);
  WakeAllConditionVariable(&ConditionVariable);
}
