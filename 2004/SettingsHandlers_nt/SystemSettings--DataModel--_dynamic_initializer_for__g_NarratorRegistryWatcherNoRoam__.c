/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcherNoRoam__ @ 0x1800056F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcherNoRoam__()
{
  InitializeCriticalSectionEx(&stru_180393580, 0, 0);
  dword_1803935A8 = 0;
  InitializeCriticalSectionEx(&stru_1803935B0, 0, 0);
  qword_1803935D8 = 0LL;
  qword_1803935E8 = 0LL;
  qword_180393600 = 0LL;
  qword_180393570 = (__int64)&qword_180393568;
  qword_180393568 = (__int64)&qword_180393568;
  off_180393550 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_1803935F8 = (__int64)L"Software\\Microsoft\\Narrator\\NoRoam";
  byte_1803935E0 = 0;
  dword_1803935F0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_NarratorRegistryWatcherNoRoam__);
}
