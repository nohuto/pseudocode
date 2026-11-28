/*
 * XREFs of SystemSettings::ContinuumSetting::_dynamic_initializer_for__g_ContinuumSettingSingleton__ @ 0x1800084F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::ContinuumSetting::_dynamic_initializer_for__g_ContinuumSettingSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803968C0, 0, 0);
  dword_1803968E8 = 0;
  InitializeCriticalSectionEx(&stru_1803968F0, 0, 0);
  qword_180396918 = 0LL;
  qword_180396928 = 0LL;
  qword_180396938 = 0LL;
  qword_180396940 = 0LL;
  dword_180396948 = 0;
  dword_18039694C = 0;
  qword_1803968B0 = (__int64)&qword_1803968A8;
  qword_1803968A8 = (__int64)&qword_1803968A8;
  SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton = &SystemSettings::ContinuumSetting::CContinuumSettingSingleton::`vftable';
  byte_180396920 = 0;
  dword_180396930 = -2147418113;
  dword_180396958 = 10000;
  dword_180396898 = 2;
  return atexit((void (__cdecl *)())SystemSettings::ContinuumSetting::_dynamic_atexit_destructor_for__g_ContinuumSettingSingleton__);
}
