/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRegistryWatcher__ @ 0x180004350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_180393120, 0, 0);
  dword_180393148 = 0;
  InitializeCriticalSectionEx(&stru_180393150, 0, 0);
  qword_180393178 = 0LL;
  qword_180393188 = 0LL;
  qword_1803931A0 = 0LL;
  qword_180393110 = (__int64)&qword_180393108;
  qword_180393108 = (__int64)&qword_180393108;
  off_1803930F0 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_180393198 = (__int64)L"Software\\Microsoft\\Osk";
  byte_180393180 = 0;
  dword_180393190 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_OSKRegistryWatcher__);
}
