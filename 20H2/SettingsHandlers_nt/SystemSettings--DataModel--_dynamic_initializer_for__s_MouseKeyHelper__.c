/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__s_MouseKeyHelper__ @ 0x1800042A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__s_MouseKeyHelper__()
{
  InitializeCriticalSectionEx(&stru_1803981A0, 0, 0);
  dword_1803981C8 = 0;
  InitializeCriticalSectionEx(&stru_1803981D0, 0, 0);
  qword_1803981F8 = 0LL;
  qword_180398208 = 0LL;
  qword_180398190 = (__int64)&qword_180398188;
  qword_180398188 = (__int64)&qword_180398188;
  off_180398170 = &SystemSettings::DataModel::CMouseKeySettingHelper::`vftable';
  byte_180398200 = 0;
  dword_180398210 = -2147418113;
  byte_180398218 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_MouseKeyHelper__);
}
