/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_MouseCursorHelper__ @ 0x1800041F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_MouseCursorHelper__()
{
  InitializeCriticalSectionEx(&stru_180392E70, 0, 0);
  dword_180392E98 = 0;
  InitializeCriticalSectionEx(&stru_180392EA0, 0, 0);
  qword_180392EC8 = 0LL;
  qword_180392ED8 = 0LL;
  qword_180392EE8 = 0LL;
  *(_DWORD *)&Data = 0;
  qword_180392EF8 = 0LL;
  qword_180392E60 = (__int64)&qword_180392E58;
  qword_180392E58 = (__int64)&qword_180392E58;
  off_180392E40 = &SystemSettings::DataModel::CMouseCursorHelper::`vftable';
  byte_180392ED0 = 0;
  dword_180392EE0 = -2147418113;
  dword_180392EF0 = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MouseCursorHelper__);
}
