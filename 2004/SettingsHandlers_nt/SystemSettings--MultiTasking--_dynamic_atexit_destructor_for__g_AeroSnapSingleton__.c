/*
 * XREFs of SystemSettings::MultiTasking::_dynamic_atexit_destructor_for__g_AeroSnapSingleton__ @ 0x18025D390
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::MultiTasking::_dynamic_atexit_destructor_for__g_AeroSnapSingleton__()
{
  __int64 v0; // rcx

  v0 = qword_180396878;
  if ( qword_180396878 )
  {
    qword_180396878 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)&SystemSettings::MultiTasking::g_AeroSnapSingleton);
}
