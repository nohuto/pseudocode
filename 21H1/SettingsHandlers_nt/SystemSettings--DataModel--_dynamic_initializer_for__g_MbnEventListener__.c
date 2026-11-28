/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_MbnEventListener__ @ 0x180005E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_MbnEventListener__()
{
  InitializeCriticalSectionEx(&stru_180392AC0, 0, 0);
  dword_180392AE8 = 0;
  InitializeCriticalSectionEx(&stru_180392AF0, 0, 0);
  qword_180392B18 = 0LL;
  qword_180392B28 = 0LL;
  qword_180392B48 = 0LL;
  qword_180392B50 = 0LL;
  qword_180392AB0 = (__int64)&qword_180392AA8;
  qword_180392AA8 = (__int64)&qword_180392AA8;
  SystemSettings::DataModel::g_MbnEventListener = &SystemSettings::DataModel::CMbnEventListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>'};
  qword_180392B38 = (__int64)&SystemSettings::DataModel::CMbnEventListener::`vftable'{for `IMbnInterfaceEvents'};
  qword_180392B40 = (__int64)&SystemSettings::DataModel::CMbnEventListener::`vftable'{for `IMbnRegistrationEvents'};
  byte_180392B20 = 0;
  dword_180392B30 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MbnEventListener__);
}
