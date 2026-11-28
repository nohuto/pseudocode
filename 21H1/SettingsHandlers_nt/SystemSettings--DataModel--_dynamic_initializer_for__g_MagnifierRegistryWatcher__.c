/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierRegistryWatcher__ @ 0x180004610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_180392260, 0, 0);
  dword_180392288 = 0;
  InitializeCriticalSectionEx(&stru_180392290, 0, 0);
  qword_1803922B8 = 0LL;
  qword_1803922C8 = 0LL;
  qword_1803922E0 = 0LL;
  qword_180392250 = (__int64)&qword_180392248;
  qword_180392248 = (__int64)&qword_180392248;
  off_180392230 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_1803922D8 = (__int64)L"Software\\Microsoft\\ScreenMagnifier";
  byte_1803922C0 = 0;
  dword_1803922D0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MagnifierRegistryWatcher__);
}
