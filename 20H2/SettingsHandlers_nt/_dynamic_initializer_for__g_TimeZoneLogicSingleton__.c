/*
 * XREFs of _dynamic_initializer_for__g_TimeZoneLogicSingleton__ @ 0x180006AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_TimeZoneLogicSingleton__()
{
  InitializeCriticalSectionEx(&stru_180399660, 0, 0);
  dword_180399688 = 0;
  InitializeCriticalSectionEx(&stru_180399690, 0, 0);
  qword_1803996B8 = 0LL;
  qword_180399650 = (__int64)&qword_180399648;
  qword_180399648 = (__int64)&qword_180399648;
  byte_1803996C0 = 0;
  qword_1803996F0 = 0LL;
  qword_1803996C8 = 0LL;
  qword_1803996E8 = (__int64)&qword_1803996E0;
  qword_1803996E0 = (__int64)&qword_1803996E0;
  dword_1803996D0 = -2147418113;
  g_TimeZoneLogicSingleton = &CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_1803996D8 = (__int64)&CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  *(_WORD *)&word_1803996F8 = 257;
  xmmword_180399800 = 0LL;
  xmmword_180399810 = 0LL;
  word_180399820 = 0;
  InitializeCriticalSectionEx(&stru_180399828, 0, 0);
  qword_180399850 = 0LL;
  dword_180399858 = 0;
  word_1803996FA = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_TimeZoneLogicSingleton__);
}
