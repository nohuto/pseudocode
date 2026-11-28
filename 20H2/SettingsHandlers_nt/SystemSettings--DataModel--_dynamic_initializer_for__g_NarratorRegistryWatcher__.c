/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcher__ @ 0x180005600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_1803985F0, 0, 0);
  dword_180398618 = 0;
  InitializeCriticalSectionEx(&stru_180398620, 0, 0);
  qword_180398648 = 0LL;
  qword_180398658 = 0LL;
  qword_180398670 = 0LL;
  qword_1803985E0 = (__int64)&qword_1803985D8;
  qword_1803985D8 = (__int64)&qword_1803985D8;
  off_1803985C0 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_180398668 = (__int64)L"Software\\Microsoft\\Narrator";
  byte_180398650 = 0;
  dword_180398660 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_NarratorRegistryWatcher__);
}
