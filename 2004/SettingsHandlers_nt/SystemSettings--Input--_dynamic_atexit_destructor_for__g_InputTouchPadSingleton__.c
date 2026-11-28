/*
 * XREFs of SystemSettings::Input::_dynamic_atexit_destructor_for__g_InputTouchPadSingleton__ @ 0x18025CE90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::Input::_dynamic_atexit_destructor_for__g_InputTouchPadSingleton__()
{
  __int64 v0; // rcx

  v0 = qword_180395ED8;
  if ( qword_180395ED8 )
  {
    qword_180395ED8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)&SystemSettings::Input::g_InputTouchPadSingleton);
}
