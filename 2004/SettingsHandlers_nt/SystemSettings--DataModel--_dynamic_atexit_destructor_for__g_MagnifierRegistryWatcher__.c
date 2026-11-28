/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MagnifierRegistryWatcher__ @ 0x18025BF70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MagnifierRegistryWatcher__()
{
  __int64 v0; // rcx

  v0 = qword_180393320;
  off_180393270[0] = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  if ( qword_180393320 )
  {
    qword_180393320 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)off_180393270);
}
