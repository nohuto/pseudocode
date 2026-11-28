/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcher__ @ 0x180005610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_1803934C0, 0, 0);
  dword_1803934E8 = 0;
  InitializeCriticalSectionEx(&stru_1803934F0, 0, 0);
  qword_180393518 = 0LL;
  qword_180393528 = 0LL;
  qword_180393540 = 0LL;
  qword_1803934B0 = (__int64)&qword_1803934A8;
  qword_1803934A8 = (__int64)&qword_1803934A8;
  off_180393490 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_180393538 = (__int64)L"Software\\Microsoft\\Narrator";
  byte_180393520 = 0;
  dword_180393530 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_NarratorRegistryWatcher__);
}
