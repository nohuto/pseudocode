/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_cursorIndicatorRegistryWatcher__ @ 0x180003ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_cursorIndicatorRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_180392BB0, 0, 0);
  dword_180392BD8 = 0;
  InitializeCriticalSectionEx(&stru_180392BE0, 0, 0);
  qword_180392C08 = 0LL;
  qword_180392C18 = 0LL;
  qword_180392C30 = 0LL;
  qword_180392BA0 = (__int64)&qword_180392B98;
  qword_180392B98 = (__int64)&qword_180392B98;
  off_180392B80 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_180392C28 = (__int64)L"Software\\Microsoft\\Accessibility\\CursorIndicator";
  byte_180392C10 = 0;
  dword_180392C20 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_cursorIndicatorRegistryWatcher__);
}
