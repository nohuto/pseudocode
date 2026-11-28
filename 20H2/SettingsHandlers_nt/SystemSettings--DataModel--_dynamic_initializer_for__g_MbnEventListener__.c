/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_MbnEventListener__ @ 0x180005E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_MbnEventListener__()
{
  InitializeCriticalSectionEx(&stru_180398C30, 0, 0);
  dword_180398C58 = 0;
  InitializeCriticalSectionEx(&stru_180398C60, 0, 0);
  qword_180398C88 = 0LL;
  qword_180398C98 = 0LL;
  qword_180398CB8 = 0LL;
  qword_180398CC0 = 0LL;
  qword_180398C20 = (__int64)&qword_180398C18;
  qword_180398C18 = (__int64)&qword_180398C18;
  SystemSettings::DataModel::g_MbnEventListener = &SystemSettings::DataModel::CMbnEventListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>'};
  qword_180398CA8 = (__int64)&SystemSettings::DataModel::CMbnEventListener::`vftable'{for `IMbnInterfaceEvents'};
  qword_180398CB0 = (__int64)&SystemSettings::DataModel::CMbnEventListener::`vftable'{for `IMbnRegistrationEvents'};
  byte_180398C90 = 0;
  dword_180398CA0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MbnEventListener__);
}
