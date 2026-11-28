/*
 * XREFs of _Init_thread_abort @ 0x1800B0050
 * Callers:
 *     _HostedApplicationExperienceManager::OnViewEvent_::_1_::dtor$1 @ 0x18013898E (_HostedApplicationExperienceManager--OnViewEvent_--_1_--dtor$1.c)
 *     _CSingleViewShellExperience::Launch_::_1_::dtor$0 @ 0x180226DC4 (_CSingleViewShellExperience--Launch_--_1_--dtor$0.c)
 *     _UIElementSnapshot::_GetResourceMetadataPropertyId_::_1_::dtor$0 @ 0x1802460BF (_UIElementSnapshot--_GetResourceMetadataPropertyId_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_abort(_DWORD *a1)
{
  AcquireSRWLockExclusive(&stru_1805CF078);
  *a1 = 0;
  ReleaseSRWLockExclusive(&stru_1805CF078);
  WakeAllConditionVariable(&ConditionVariable);
}
