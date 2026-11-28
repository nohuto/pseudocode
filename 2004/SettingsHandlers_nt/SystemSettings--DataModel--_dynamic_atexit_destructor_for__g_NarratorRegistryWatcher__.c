/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_NarratorRegistryWatcher__ @ 0x18025C2C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_NarratorRegistryWatcher__()
{
  __int64 v0; // rcx

  v0 = qword_180393540;
  off_180393490[0] = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  if ( qword_180393540 )
  {
    qword_180393540 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)off_180393490);
}
