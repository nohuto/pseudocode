/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_ColorFilteringRegistryWatcher__ @ 0x180003DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_ColorFilteringRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_180397C20, 0, 0);
  dword_180397C48 = 0;
  InitializeCriticalSectionEx(&stru_180397C50, 0, 0);
  qword_180397C78 = 0LL;
  qword_180397C88 = 0LL;
  qword_180397CA0 = 0LL;
  qword_180397C10 = (__int64)&qword_180397C08;
  qword_180397C08 = (__int64)&qword_180397C08;
  off_180397BF0 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_180397C98 = (__int64)L"Software\\Microsoft\\ColorFiltering";
  byte_180397C80 = 0;
  dword_180397C90 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_ColorFilteringRegistryWatcher__);
}
