/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_MbnEventListener__ @ 0x180005E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_MbnEventListener__()
{
  InitializeCriticalSectionEx(&stru_180393B00, 0, 0);
  dword_180393B28 = 0;
  InitializeCriticalSectionEx(&stru_180393B30, 0, 0);
  qword_180393B58 = 0LL;
  qword_180393B68 = 0LL;
  qword_180393B88 = 0LL;
  qword_180393B90 = 0LL;
  qword_180393AF0 = (__int64)&qword_180393AE8;
  qword_180393AE8 = (__int64)&qword_180393AE8;
  SystemSettings::DataModel::g_MbnEventListener = &SystemSettings::DataModel::CMbnEventListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>'};
  qword_180393B78 = (__int64)&SystemSettings::DataModel::CMbnEventListener::`vftable'{for `IMbnInterfaceEvents'};
  qword_180393B80 = (__int64)&SystemSettings::DataModel::CMbnEventListener::`vftable'{for `IMbnRegistrationEvents'};
  byte_180393B60 = 0;
  dword_180393B70 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MbnEventListener__);
}
