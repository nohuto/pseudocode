/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_ColorFilteringRegistryWatcher__ @ 0x180003DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_ColorFilteringRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_180392AF0, 0, 0);
  dword_180392B18 = 0;
  InitializeCriticalSectionEx(&stru_180392B20, 0, 0);
  qword_180392B48 = 0LL;
  qword_180392B58 = 0LL;
  qword_180392B70 = 0LL;
  qword_180392AE0 = (__int64)&qword_180392AD8;
  qword_180392AD8 = (__int64)&qword_180392AD8;
  off_180392AC0 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_180392B68 = (__int64)L"Software\\Microsoft\\ColorFiltering";
  byte_180392B50 = 0;
  dword_180392B60 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_ColorFilteringRegistryWatcher__);
}
