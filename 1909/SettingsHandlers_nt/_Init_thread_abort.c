/*
 * XREFs of _Init_thread_abort @ 0x180019BC4
 * Callers:
 *     _SystemSettings::Speech::DownloadVoicesHelper::GetAlternateNames_::_1_::dtor$0 @ 0x18005BACF (_SystemSettings--Speech--DownloadVoicesHelper--GetAlternateNames_--_1_--dtor$0.c)
 *     _CATUtils::IsDesktopOOBERunning_::_1_::dtor$0 @ 0x18008C983 (_CATUtils--IsDesktopOOBERunning_--_1_--dtor$0.c)
 *     _IsSoftLandingEnabled_::_1_::dtor$0 @ 0x18011DDB7 (_IsSoftLandingEnabled_--_1_--dtor$0.c)
 *     _SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance_::_1_::dtor$0 @ 0x18019C3DB (_SystemSettings--PenSettings--EnumerateModernAppsSingleton--GetInstance_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance_::_1_::dtor$0 @ 0x1801D4CC7 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--GetInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_abort(_DWORD *a1)
{
  AcquireSRWLockExclusive(&stru_180365B80);
  *a1 = 0;
  ReleaseSRWLockExclusive(&stru_180365B80);
  WakeAllConditionVariable(&ConditionVariable);
}
