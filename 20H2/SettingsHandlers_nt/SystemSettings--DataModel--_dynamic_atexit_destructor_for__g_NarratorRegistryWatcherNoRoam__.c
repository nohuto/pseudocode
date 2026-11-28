/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_NarratorRegistryWatcherNoRoam__ @ 0x18025EB50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_NarratorRegistryWatcherNoRoam__()
{
  __int64 v0; // rcx

  v0 = qword_180398730;
  off_180398680[0] = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  if ( qword_180398730 )
  {
    qword_180398730 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)off_180398680);
}
