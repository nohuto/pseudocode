/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRegistryWatcher__ @ 0x180004350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_1803920E0, 0, 0);
  dword_180392108 = 0;
  InitializeCriticalSectionEx(&stru_180392110, 0, 0);
  qword_180392138 = 0LL;
  qword_180392148 = 0LL;
  qword_180392160 = 0LL;
  qword_1803920D0 = (__int64)&qword_1803920C8;
  qword_1803920C8 = (__int64)&qword_1803920C8;
  off_1803920B0 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_180392158 = (__int64)L"Software\\Microsoft\\Osk";
  byte_180392140 = 0;
  dword_180392150 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_OSKRegistryWatcher__);
}
