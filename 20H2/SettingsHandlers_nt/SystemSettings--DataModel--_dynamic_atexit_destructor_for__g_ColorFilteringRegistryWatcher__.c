/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_ColorFilteringRegistryWatcher__ @ 0x18025E3D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_ColorFilteringRegistryWatcher__()
{
  __int64 v0; // rcx

  v0 = qword_180397CA0;
  off_180397BF0[0] = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  if ( qword_180397CA0 )
  {
    qword_180397CA0 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)off_180397BF0);
}
