/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MbnEventListener__ @ 0x18025EE50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MbnEventListener__()
{
  __int64 v0; // rcx
  __int64 v1; // rcx

  v0 = qword_180398CC0;
  if ( qword_180398CC0 )
  {
    qword_180398CC0 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  v1 = qword_180398CB8;
  if ( qword_180398CB8 )
  {
    qword_180398CB8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)&SystemSettings::DataModel::g_MbnEventListener);
}
