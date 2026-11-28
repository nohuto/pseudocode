/*
 * XREFs of SystemSettings::ContinuumSetting::_dynamic_initializer_for__g_ContinuumSettingSingleton__ @ 0x1800084F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::ContinuumSetting::_dynamic_initializer_for__g_ContinuumSettingSingleton__()
{
  InitializeCriticalSectionEx(&stru_180395880, 0, 0);
  dword_1803958A8 = 0;
  InitializeCriticalSectionEx(&stru_1803958B0, 0, 0);
  qword_1803958D8 = 0LL;
  qword_1803958E8 = 0LL;
  qword_1803958F8 = 0LL;
  qword_180395900 = 0LL;
  dword_180395908 = 0;
  dword_18039590C = 0;
  qword_180395870 = (__int64)&qword_180395868;
  qword_180395868 = (__int64)&qword_180395868;
  SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton = &SystemSettings::ContinuumSetting::CContinuumSettingSingleton::`vftable';
  byte_1803958E0 = 0;
  dword_1803958F0 = -2147418113;
  dword_180395918 = 10000;
  dword_180395858 = 2;
  return atexit((void (__cdecl *)())SystemSettings::ContinuumSetting::_dynamic_atexit_destructor_for__g_ContinuumSettingSingleton__);
}
