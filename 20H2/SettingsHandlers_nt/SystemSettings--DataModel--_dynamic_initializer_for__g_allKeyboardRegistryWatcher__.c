/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_allKeyboardRegistryWatcher__ @ 0x180004430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_allKeyboardRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_180398310, 0, 0);
  dword_180398338 = 0;
  InitializeCriticalSectionEx(&stru_180398340, 0, 0);
  qword_180398368 = 0LL;
  qword_180398378 = 0LL;
  qword_180398390 = 0LL;
  qword_180398300 = (__int64)&qword_1803982F8;
  qword_1803982F8 = (__int64)&qword_1803982F8;
  off_1803982E0 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_180398388 = (__int64)L"Control Panel\\Accessibility";
  byte_180398370 = 0;
  dword_180398380 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_allKeyboardRegistryWatcher__);
}
