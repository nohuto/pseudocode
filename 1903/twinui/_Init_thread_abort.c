/*
 * XREFs of _Init_thread_abort @ 0x1800AE1B0
 * Callers:
 *     _HostedApplicationExperienceManager::OnViewEvent_::_1_::dtor$1 @ 0x180137AEE (_HostedApplicationExperienceManager--OnViewEvent_--_1_--dtor$1.c)
 *     _CSingleViewShellExperience::Launch_::_1_::dtor$0 @ 0x180226A74 (_CSingleViewShellExperience--Launch_--_1_--dtor$0.c)
 *     _UIElementSnapshot::_GetResourceMetadataPropertyId_::_1_::dtor$0 @ 0x18024732F (_UIElementSnapshot--_GetResourceMetadataPropertyId_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_abort(int *pOnce)
{
  AcquireSRWLockExclusive(&Tss_mutex);
  *pOnce = 0;
  ReleaseSRWLockExclusive(&Tss_mutex);
  WakeAllConditionVariable(&Tss_cv);
}
