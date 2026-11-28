/*
 * XREFs of _Init_thread_abort @ 0x18023D3C4
 * Callers:
 *     _IsSoftLandingEnabled_::_1_::dtor$0 @ 0x18024A832 (_IsSoftLandingEnabled_--_1_--dtor$0.c)
 *     _SystemSettings::Speech::DownloadVoicesHelper::GetAlternateNames_::_1_::dtor$0 @ 0x18024CF26 (_SystemSettings--Speech--DownloadVoicesHelper--GetAlternateNames_--_1_--dtor$0.c)
 *     _SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance_::_1_::dtor$0 @ 0x180253E73 (_SystemSettings--PenSettings--EnumerateModernAppsSingleton--GetInstance_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance_::_1_::dtor$0 @ 0x18025706C (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--GetInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_abort(_DWORD *a1)
{
  AcquireSRWLockExclusive(&stru_18039E868);
  *a1 = 0;
  ReleaseSRWLockExclusive(&stru_18039E868);
  WakeAllConditionVariable(&ConditionVariable);
}
