/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_NarratorRegistryWatcher__ @ 0x18025EAE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_NarratorRegistryWatcher__()
{
  __int64 v0; // rcx

  v0 = qword_180398670;
  off_1803985C0[0] = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  if ( qword_180398670 )
  {
    qword_180398670 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)off_1803985C0);
}
