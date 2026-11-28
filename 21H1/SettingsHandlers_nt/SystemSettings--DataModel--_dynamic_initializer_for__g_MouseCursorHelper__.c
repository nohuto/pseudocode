/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_MouseCursorHelper__ @ 0x1800041F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_MouseCursorHelper__()
{
  InitializeCriticalSectionEx(&stru_180391E30, 0, 0);
  dword_180391E58 = 0;
  InitializeCriticalSectionEx(&stru_180391E60, 0, 0);
  qword_180391E88 = 0LL;
  qword_180391E98 = 0LL;
  qword_180391EA8 = 0LL;
  *(_DWORD *)&Data = 0;
  qword_180391EB8 = 0LL;
  qword_180391E20 = (__int64)&qword_180391E18;
  qword_180391E18 = (__int64)&qword_180391E18;
  off_180391E00 = &SystemSettings::DataModel::CMouseCursorHelper::`vftable';
  byte_180391E90 = 0;
  dword_180391EA0 = -2147418113;
  dword_180391EB0 = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MouseCursorHelper__);
}
