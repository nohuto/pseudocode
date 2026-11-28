/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_ColorFilteringRegistryWatcher__ @ 0x180003DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_ColorFilteringRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_180391AB0, 0, 0);
  dword_180391AD8 = 0;
  InitializeCriticalSectionEx(&stru_180391AE0, 0, 0);
  qword_180391B08 = 0LL;
  qword_180391B18 = 0LL;
  qword_180391B30 = 0LL;
  qword_180391AA0 = (__int64)&qword_180391A98;
  qword_180391A98 = (__int64)&qword_180391A98;
  off_180391A80 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_180391B28 = (__int64)L"Software\\Microsoft\\ColorFiltering";
  byte_180391B10 = 0;
  dword_180391B20 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_ColorFilteringRegistryWatcher__);
}
