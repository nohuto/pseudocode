/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierRegistryWatcher__ @ 0x180004610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_1803932A0, 0, 0);
  dword_1803932C8 = 0;
  InitializeCriticalSectionEx(&stru_1803932D0, 0, 0);
  qword_1803932F8 = 0LL;
  qword_180393308 = 0LL;
  qword_180393320 = 0LL;
  qword_180393290 = (__int64)&qword_180393288;
  qword_180393288 = (__int64)&qword_180393288;
  off_180393270 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_180393318 = (__int64)L"Software\\Microsoft\\ScreenMagnifier";
  byte_180393300 = 0;
  dword_180393310 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MagnifierRegistryWatcher__);
}
