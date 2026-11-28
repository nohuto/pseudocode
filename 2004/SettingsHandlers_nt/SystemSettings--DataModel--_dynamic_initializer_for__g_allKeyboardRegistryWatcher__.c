/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_allKeyboardRegistryWatcher__ @ 0x180004440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_allKeyboardRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_1803931E0, 0, 0);
  dword_180393208 = 0;
  InitializeCriticalSectionEx(&stru_180393210, 0, 0);
  qword_180393238 = 0LL;
  qword_180393248 = 0LL;
  qword_180393260 = 0LL;
  qword_1803931D0 = (__int64)&qword_1803931C8;
  qword_1803931C8 = (__int64)&qword_1803931C8;
  off_1803931B0 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_180393258 = (__int64)L"Control Panel\\Accessibility";
  byte_180393240 = 0;
  dword_180393250 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_allKeyboardRegistryWatcher__);
}
