/*
 * XREFs of _dynamic_initializer_for__g_TimeZoneLogicSingleton__ @ 0x180006AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_TimeZoneLogicSingleton__()
{
  InitializeCriticalSectionEx(&stru_180394530, 0, 0);
  dword_180394558 = 0;
  InitializeCriticalSectionEx(&stru_180394560, 0, 0);
  qword_180394588 = 0LL;
  qword_180394520 = (__int64)&qword_180394518;
  qword_180394518 = (__int64)&qword_180394518;
  byte_180394590 = 0;
  qword_1803945C0 = 0LL;
  qword_180394598 = 0LL;
  qword_1803945B8 = (__int64)&qword_1803945B0;
  qword_1803945B0 = (__int64)&qword_1803945B0;
  dword_1803945A0 = -2147418113;
  g_TimeZoneLogicSingleton = &CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_1803945A8 = (__int64)&CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  *(_WORD *)&word_1803945C8 = 257;
  xmmword_1803946D0 = 0LL;
  xmmword_1803946E0 = 0LL;
  word_1803946F0 = 0;
  InitializeCriticalSectionEx(&stru_1803946F8, 0, 0);
  qword_180394720 = 0LL;
  dword_180394728 = 0;
  word_1803945CA = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_TimeZoneLogicSingleton__);
}
