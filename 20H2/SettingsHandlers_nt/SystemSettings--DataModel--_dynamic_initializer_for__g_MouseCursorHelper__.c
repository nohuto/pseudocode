/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_MouseCursorHelper__ @ 0x1800041E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_MouseCursorHelper__()
{
  InitializeCriticalSectionEx(&stru_180397FA0, 0, 0);
  dword_180397FC8 = 0;
  InitializeCriticalSectionEx(&stru_180397FD0, 0, 0);
  qword_180397FF8 = 0LL;
  qword_180398008 = 0LL;
  qword_180398018 = 0LL;
  *(_DWORD *)&Data = 0;
  qword_180398028 = 0LL;
  qword_180397F90 = (__int64)&qword_180397F88;
  qword_180397F88 = (__int64)&qword_180397F88;
  off_180397F70 = &SystemSettings::DataModel::CMouseCursorHelper::`vftable';
  byte_180398000 = 0;
  dword_180398010 = -2147418113;
  dword_180398020 = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MouseCursorHelper__);
}
