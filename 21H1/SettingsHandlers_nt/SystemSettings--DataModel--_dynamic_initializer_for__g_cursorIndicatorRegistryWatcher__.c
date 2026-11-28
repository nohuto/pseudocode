/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_cursorIndicatorRegistryWatcher__ @ 0x180003ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_cursorIndicatorRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_180391B70, 0, 0);
  dword_180391B98 = 0;
  InitializeCriticalSectionEx(&stru_180391BA0, 0, 0);
  qword_180391BC8 = 0LL;
  qword_180391BD8 = 0LL;
  qword_180391BF0 = 0LL;
  qword_180391B60 = (__int64)&qword_180391B58;
  qword_180391B58 = (__int64)&qword_180391B58;
  off_180391B40 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_180391BE8 = (__int64)L"Software\\Microsoft\\Accessibility\\CursorIndicator";
  byte_180391BD0 = 0;
  dword_180391BE0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_cursorIndicatorRegistryWatcher__);
}
