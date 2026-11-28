/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_allKeyboardRegistryWatcher__ @ 0x180004440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_allKeyboardRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_1803921A0, 0, 0);
  dword_1803921C8 = 0;
  InitializeCriticalSectionEx(&stru_1803921D0, 0, 0);
  qword_1803921F8 = 0LL;
  qword_180392208 = 0LL;
  qword_180392220 = 0LL;
  qword_180392190 = (__int64)&qword_180392188;
  qword_180392188 = (__int64)&qword_180392188;
  off_180392170 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_180392218 = (__int64)L"Control Panel\\Accessibility";
  byte_180392200 = 0;
  dword_180392210 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_allKeyboardRegistryWatcher__);
}
