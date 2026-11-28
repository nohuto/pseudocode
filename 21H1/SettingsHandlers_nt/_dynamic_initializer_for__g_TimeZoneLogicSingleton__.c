/*
 * XREFs of _dynamic_initializer_for__g_TimeZoneLogicSingleton__ @ 0x180006AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_TimeZoneLogicSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803934F0, 0, 0);
  dword_180393518 = 0;
  InitializeCriticalSectionEx(&stru_180393520, 0, 0);
  qword_180393548 = 0LL;
  qword_1803934E0 = (__int64)&qword_1803934D8;
  qword_1803934D8 = (__int64)&qword_1803934D8;
  byte_180393550 = 0;
  qword_180393580 = 0LL;
  qword_180393558 = 0LL;
  qword_180393578 = (__int64)&qword_180393570;
  qword_180393570 = (__int64)&qword_180393570;
  dword_180393560 = -2147418113;
  g_TimeZoneLogicSingleton = &CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_180393568 = (__int64)&CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  *(_WORD *)&word_180393588 = 257;
  xmmword_180393690 = 0LL;
  xmmword_1803936A0 = 0LL;
  word_1803936B0 = 0;
  InitializeCriticalSectionEx(&stru_1803936B8, 0, 0);
  qword_1803936E0 = 0LL;
  dword_1803936E8 = 0;
  word_18039358A = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_TimeZoneLogicSingleton__);
}
