/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRegistryWatcher__ @ 0x180004340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_180398250, 0, 0);
  dword_180398278 = 0;
  InitializeCriticalSectionEx(&stru_180398280, 0, 0);
  qword_1803982A8 = 0LL;
  qword_1803982B8 = 0LL;
  qword_1803982D0 = 0LL;
  qword_180398240 = (__int64)&qword_180398238;
  qword_180398238 = (__int64)&qword_180398238;
  off_180398220 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_1803982C8 = (__int64)L"Software\\Microsoft\\Osk";
  byte_1803982B0 = 0;
  dword_1803982C0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_OSKRegistryWatcher__);
}
