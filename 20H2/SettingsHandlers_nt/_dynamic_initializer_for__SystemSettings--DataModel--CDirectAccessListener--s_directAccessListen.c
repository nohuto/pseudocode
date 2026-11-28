/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__ @ 0x180005B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__()
{
  InitializeCriticalSectionEx(&stru_1803988E0, 0, 0);
  dword_180398908 = 0;
  InitializeCriticalSectionEx(&stru_180398910, 0, 0);
  qword_180398938 = 0LL;
  byte_180398940 = 0;
  qword_1803988D0 = (__int64)&qword_1803988C8;
  qword_1803988C8 = (__int64)&qword_1803988C8;
  qword_180398948 = 0LL;
  SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener = &SystemSettings::DataModel::CDirectAccessListener::`vftable';
  dword_180398950 = -2147418113;
  byte_180398958 = 0;
  *(_OWORD *)&xmmword_180398960 = 0LL;
  qword_180398970 = 0LL;
  dword_180398978 = 0;
  byte_18039897C = 0;
  dword_180398980 = 0;
  word_180398984 = 0;
  qword_180398988 = 0LL;
  xmmword_180398990 = 0LL;
  xmmword_1803989A0 = 0LL;
  dword_1803989B0 = 0;
  pv = 0LL;
  xmmword_1803989C0 = 0LL;
  xmmword_1803989D0 = 0LL;
  qword_1803989E0 = 0LL;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__);
}
