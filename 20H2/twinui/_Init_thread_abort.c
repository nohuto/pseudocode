/*
 * XREFs of _Init_thread_abort @ 0x1800B8AC4
 * Callers:
 *     _HostedApplicationExperienceManager::OnViewEvent_::_1_::dtor$1 @ 0x18013A44F (_HostedApplicationExperienceManager--OnViewEvent_--_1_--dtor$1.c)
 *     _CSingleViewShellExperience::Launch_::_1_::dtor$0 @ 0x180214B26 (_CSingleViewShellExperience--Launch_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_abort(_DWORD *a1)
{
  AcquireSRWLockExclusive(&stru_180598BE0);
  *a1 = 0;
  ReleaseSRWLockExclusive(&stru_180598BE0);
  WakeAllConditionVariable(&ConditionVariable);
}
