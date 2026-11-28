/*
 * XREFs of _Init_thread_abort @ 0x180019118
 * Callers:
 *     _IsSoftLandingEnabled_::_1_::dtor$0 @ 0x1800F4111 (_IsSoftLandingEnabled_--_1_--dtor$0.c)
 *     _SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance_::_1_::dtor$0 @ 0x1801C7D27 (_SystemSettings--PenSettings--EnumerateModernAppsSingleton--GetInstance_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance_::_1_::dtor$0 @ 0x180200093 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--GetInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_abort(_DWORD *a1)
{
  AcquireSRWLockExclusive(&stru_180462C40);
  *a1 = 0;
  ReleaseSRWLockExclusive(&stru_180462C40);
  WakeAllConditionVariable(&ConditionVariable);
}
