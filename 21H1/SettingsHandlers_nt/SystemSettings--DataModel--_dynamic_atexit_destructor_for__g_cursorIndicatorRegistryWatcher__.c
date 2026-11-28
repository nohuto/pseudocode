/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_cursorIndicatorRegistryWatcher__ @ 0x18025A1C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_cursorIndicatorRegistryWatcher__()
{
  __int64 v0; // rcx

  v0 = qword_180391BF0;
  off_180391B40[0] = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  if ( qword_180391BF0 )
  {
    qword_180391BF0 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)off_180391B40);
}
