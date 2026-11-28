/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MagnifierRegistryWatcher__ @ 0x18025E790
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MagnifierRegistryWatcher__()
{
  __int64 v0; // rcx

  v0 = qword_180398450;
  off_1803983A0[0] = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  if ( qword_180398450 )
  {
    qword_180398450 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)off_1803983A0);
}
