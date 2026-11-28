/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcherNoRoam__ @ 0x1800056F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcherNoRoam__()
{
  InitializeCriticalSectionEx(&stru_180392540, 0, 0);
  dword_180392568 = 0;
  InitializeCriticalSectionEx(&stru_180392570, 0, 0);
  qword_180392598 = 0LL;
  qword_1803925A8 = 0LL;
  qword_1803925C0 = 0LL;
  qword_180392530 = (__int64)&qword_180392528;
  qword_180392528 = (__int64)&qword_180392528;
  off_180392510 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_1803925B8 = (__int64)L"Software\\Microsoft\\Narrator\\NoRoam";
  byte_1803925A0 = 0;
  dword_1803925B0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_NarratorRegistryWatcherNoRoam__);
}
