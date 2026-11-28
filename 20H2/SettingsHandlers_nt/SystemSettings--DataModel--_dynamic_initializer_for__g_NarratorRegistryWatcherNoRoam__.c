/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcherNoRoam__ @ 0x1800056E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcherNoRoam__()
{
  InitializeCriticalSectionEx(&stru_1803986B0, 0, 0);
  dword_1803986D8 = 0;
  InitializeCriticalSectionEx(&stru_1803986E0, 0, 0);
  qword_180398708 = 0LL;
  qword_180398718 = 0LL;
  qword_180398730 = 0LL;
  qword_1803986A0 = (__int64)&qword_180398698;
  qword_180398698 = (__int64)&qword_180398698;
  off_180398680 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_180398728 = (__int64)L"Software\\Microsoft\\Narrator\\NoRoam";
  byte_180398710 = 0;
  dword_180398720 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_NarratorRegistryWatcherNoRoam__);
}
