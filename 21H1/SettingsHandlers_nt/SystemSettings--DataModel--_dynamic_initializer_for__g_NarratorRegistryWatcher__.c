/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcher__ @ 0x180005610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_180392480, 0, 0);
  dword_1803924A8 = 0;
  InitializeCriticalSectionEx(&stru_1803924B0, 0, 0);
  qword_1803924D8 = 0LL;
  qword_1803924E8 = 0LL;
  qword_180392500 = 0LL;
  qword_180392470 = (__int64)&qword_180392468;
  qword_180392468 = (__int64)&qword_180392468;
  off_180392450 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_1803924F8 = (__int64)L"Software\\Microsoft\\Narrator";
  byte_1803924E0 = 0;
  dword_1803924F0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_NarratorRegistryWatcher__);
}
