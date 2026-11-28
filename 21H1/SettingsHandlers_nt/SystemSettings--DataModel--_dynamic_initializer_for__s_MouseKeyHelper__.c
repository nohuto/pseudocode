/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__s_MouseKeyHelper__ @ 0x1800042B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__s_MouseKeyHelper__()
{
  InitializeCriticalSectionEx(&stru_180392030, 0, 0);
  dword_180392058 = 0;
  InitializeCriticalSectionEx(&stru_180392060, 0, 0);
  qword_180392088 = 0LL;
  qword_180392098 = 0LL;
  qword_180392020 = (__int64)&qword_180392018;
  qword_180392018 = (__int64)&qword_180392018;
  off_180392000 = &SystemSettings::DataModel::CMouseKeySettingHelper::`vftable';
  byte_180392090 = 0;
  dword_1803920A0 = -2147418113;
  byte_1803920A8 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_MouseKeyHelper__);
}
