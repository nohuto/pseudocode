/*
 * XREFs of _Init_thread_abort @ 0x180019704
 * Callers:
 *     _SystemSettings::DataModel::IsWipUser_::_1_::dtor$0 @ 0x180051EE5 (_SystemSettings--DataModel--IsWipUser_--_1_--dtor$0.c)
 *     _IsSoftLandingEnabled_::_1_::dtor$0 @ 0x180101F6D (_IsSoftLandingEnabled_--_1_--dtor$0.c)
 *     _SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance_::_1_::dtor$0 @ 0x1801C794F (_SystemSettings--PenSettings--EnumerateModernAppsSingleton--GetInstance_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance_::_1_::dtor$0 @ 0x180200B27 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--GetInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_abort(_DWORD *a1)
{
  AcquireSRWLockExclusive(&stru_1803DFD40);
  *a1 = 0;
  ReleaseSRWLockExclusive(&stru_1803DFD40);
  WakeAllConditionVariable(&ConditionVariable);
}
