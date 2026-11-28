/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_cursorIndicatorRegistryWatcher__ @ 0x180003EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_cursorIndicatorRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_180397CE0, 0, 0);
  dword_180397D08 = 0;
  InitializeCriticalSectionEx(&stru_180397D10, 0, 0);
  qword_180397D38 = 0LL;
  qword_180397D48 = 0LL;
  qword_180397D60 = 0LL;
  qword_180397CD0 = (__int64)&qword_180397CC8;
  qword_180397CC8 = (__int64)&qword_180397CC8;
  off_180397CB0 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_180397D58 = (__int64)L"Software\\Microsoft\\Accessibility\\CursorIndicator";
  byte_180397D40 = 0;
  dword_180397D50 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_cursorIndicatorRegistryWatcher__);
}
