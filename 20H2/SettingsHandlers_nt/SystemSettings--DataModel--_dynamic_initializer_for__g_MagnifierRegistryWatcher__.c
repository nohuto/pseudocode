/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierRegistryWatcher__ @ 0x180004600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_1803983D0, 0, 0);
  dword_1803983F8 = 0;
  InitializeCriticalSectionEx(&stru_180398400, 0, 0);
  qword_180398428 = 0LL;
  qword_180398438 = 0LL;
  qword_180398450 = 0LL;
  qword_1803983C0 = (__int64)&qword_1803983B8;
  qword_1803983B8 = (__int64)&qword_1803983B8;
  off_1803983A0 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_180398448 = (__int64)L"Software\\Microsoft\\ScreenMagnifier";
  byte_180398430 = 0;
  dword_180398440 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MagnifierRegistryWatcher__);
}
