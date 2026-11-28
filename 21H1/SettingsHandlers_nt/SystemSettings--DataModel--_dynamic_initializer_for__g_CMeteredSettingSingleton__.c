/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_CMeteredSettingSingleton__ @ 0x1800077C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_CMeteredSettingSingleton__()
{
  InitializeCriticalSectionEx(&stru_180394A70, 0, 0);
  dword_180394A98 = 0;
  InitializeCriticalSectionEx(&stru_180394AA0, 0, 0);
  qword_180394AC8 = 0LL;
  qword_180394AD8 = 0LL;
  qword_180394AE8 = 0LL;
  dword_180394AF0 = 0;
  qword_180394A60 = (__int64)&qword_180394A58;
  qword_180394A58 = (__int64)&qword_180394A58;
  SystemSettings::DataModel::g_CMeteredSettingSingleton = &SystemSettings::DataModel::CMeteredSettingSingleton::`vftable';
  byte_180394AD0 = 0;
  dword_180394AE0 = -2147418113;
  byte_180394AF4 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_CMeteredSettingSingleton__);
}
