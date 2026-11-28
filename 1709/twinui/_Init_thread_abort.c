/*
 * XREFs of _Init_thread_abort @ 0x1800EE418
 * Callers:
 *     _CSingleViewShellExperience::Launch_::_1_::dtor$0 @ 0x18025F549 (_CSingleViewShellExperience--Launch_--_1_--dtor$0.c)
 *     _ModalWindowExperienceManager::_GetDefaultWindowRelativeSize_::_1_::dtor$0 @ 0x1802DEC6A (_ModalWindowExperienceManager--_GetDefaultWindowRelativeSize_--_1_--dtor$0.c)
 *     _ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync_::_1_::dtor$4 @ 0x1802E0090 (_ModalWindowExperienceManager--_PushLatestFullscreenRectToFrameAsync_--_1_--dtor$4.c)
 *     _IsPlaceModeEnabled_::_1_::dtor$0 @ 0x180477147 (_IsPlaceModeEnabled_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_abort(int *pOnce)
{
  EnterCriticalSection(&Tss_mutex);
  *pOnce = 0;
  LeaveCriticalSection(&Tss_mutex);
  Init_thread_notify();
}
