/*
 * XREFs of _Init_thread_abort @ 0x180019B64
 * Callers:
 *     _SystemSettings::Speech::DownloadVoicesHelper::GetAlternateNames_::_1_::dtor$0 @ 0x18005B5FF (_SystemSettings--Speech--DownloadVoicesHelper--GetAlternateNames_--_1_--dtor$0.c)
 *     _CATUtils::IsDesktopOOBERunning_::_1_::dtor$0 @ 0x18008C18B (_CATUtils--IsDesktopOOBERunning_--_1_--dtor$0.c)
 *     _IsSoftLandingEnabled_::_1_::dtor$0 @ 0x18011D08F (_IsSoftLandingEnabled_--_1_--dtor$0.c)
 *     _SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance_::_1_::dtor$0 @ 0x18019B85B (_SystemSettings--PenSettings--EnumerateModernAppsSingleton--GetInstance_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance_::_1_::dtor$0 @ 0x1801D3F97 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--GetInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_abort(_DWORD *a1)
{
  AcquireSRWLockExclusive(&stru_180364B80);
  *a1 = 0;
  ReleaseSRWLockExclusive(&stru_180364B80);
  WakeAllConditionVariable(&ConditionVariable);
}
