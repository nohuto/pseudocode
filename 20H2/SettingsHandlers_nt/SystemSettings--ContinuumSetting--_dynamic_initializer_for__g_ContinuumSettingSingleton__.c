/*
 * XREFs of SystemSettings::ContinuumSetting::_dynamic_initializer_for__g_ContinuumSettingSingleton__ @ 0x180008500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::ContinuumSetting::_dynamic_initializer_for__g_ContinuumSettingSingleton__()
{
  InitializeCriticalSectionEx(&stru_18039BA80, 0, 0);
  dword_18039BAA8 = 0;
  InitializeCriticalSectionEx(&stru_18039BAB0, 0, 0);
  qword_18039BAD8 = 0LL;
  qword_18039BAE8 = 0LL;
  qword_18039BAF8 = 0LL;
  qword_18039BB00 = 0LL;
  dword_18039BB08 = 0;
  dword_18039BB0C = 0;
  qword_18039BA70 = (__int64)&qword_18039BA68;
  qword_18039BA68 = (__int64)&qword_18039BA68;
  SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton = &SystemSettings::ContinuumSetting::CContinuumSettingSingleton::`vftable';
  byte_18039BAE0 = 0;
  dword_18039BAF0 = -2147418113;
  dword_18039BB18 = 10000;
  dword_18039BA58 = 2;
  return atexit((void (__cdecl *)())SystemSettings::ContinuumSetting::_dynamic_atexit_destructor_for__g_ContinuumSettingSingleton__);
}
