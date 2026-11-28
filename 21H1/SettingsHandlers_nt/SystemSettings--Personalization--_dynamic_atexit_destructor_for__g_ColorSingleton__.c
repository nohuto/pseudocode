/*
 * XREFs of SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_ColorSingleton__ @ 0x18025B210
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_ColorSingleton__()
{
  __int64 v0; // rcx
  __int64 v1; // rcx

  v0 = qword_180394058;
  if ( qword_180394058 )
  {
    qword_180394058 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  v1 = qword_180394048;
  if ( qword_180394048 )
  {
    qword_180394048 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)&SystemSettings::Personalization::g_ColorSingleton);
}
