/*
 * XREFs of _Init_thread_abort @ 0x18009C4F0
 * Callers:
 *     _HostedApplicationExperienceManager::OnViewEvent_::_1_::dtor$1 @ 0x18011636E (_HostedApplicationExperienceManager--OnViewEvent_--_1_--dtor$1.c)
 *     _CSingleViewShellExperience::Launch_::_1_::dtor$0 @ 0x18020D2F4 (_CSingleViewShellExperience--Launch_--_1_--dtor$0.c)
 *     _GetCultureFromLanguageName_::_1_::dtor$0 @ 0x180222D95 (_GetCultureFromLanguageName_--_1_--dtor$0.c)
 *     _TileIconLoader::TrySubstituteUpdatedPackageInstallPath_::_1_::dtor$1 @ 0x1803FCEE5 (_TileIconLoader--TrySubstituteUpdatedPackageInstallPath_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_abort(_DWORD *a1)
{
  AcquireSRWLockExclusive(&stru_1805A6F48);
  *a1 = 0;
  ReleaseSRWLockExclusive(&stru_1805A6F48);
  WakeAllConditionVariable(&ConditionVariable);
}
