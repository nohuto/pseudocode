/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__s_MouseKeyHelper__ @ 0x1800042B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__s_MouseKeyHelper__()
{
  InitializeCriticalSectionEx(&stru_180393070, 0, 0);
  dword_180393098 = 0;
  InitializeCriticalSectionEx(&stru_1803930A0, 0, 0);
  qword_1803930C8 = 0LL;
  qword_1803930D8 = 0LL;
  qword_180393060 = (__int64)&qword_180393058;
  qword_180393058 = (__int64)&qword_180393058;
  off_180393040 = &SystemSettings::DataModel::CMouseKeySettingHelper::`vftable';
  byte_1803930D0 = 0;
  dword_1803930E0 = -2147418113;
  byte_1803930E8 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_MouseKeyHelper__);
}
