/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__ @ 0x180005B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__()
{
  InitializeCriticalSectionEx(&stru_180392770, 0, 0);
  dword_180392798 = 0;
  InitializeCriticalSectionEx(&stru_1803927A0, 0, 0);
  qword_1803927C8 = 0LL;
  byte_1803927D0 = 0;
  qword_180392760 = (__int64)&qword_180392758;
  qword_180392758 = (__int64)&qword_180392758;
  qword_1803927D8 = 0LL;
  SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener = &SystemSettings::DataModel::CDirectAccessListener::`vftable';
  dword_1803927E0 = -2147418113;
  byte_1803927E8 = 0;
  *(_OWORD *)&xmmword_1803927F0 = 0LL;
  qword_180392800 = 0LL;
  dword_180392808 = 0;
  byte_18039280C = 0;
  dword_180392810 = 0;
  word_180392814 = 0;
  qword_180392818 = 0LL;
  xmmword_180392820 = 0LL;
  xmmword_180392830 = 0LL;
  dword_180392840 = 0;
  pv = 0LL;
  xmmword_180392850 = 0LL;
  xmmword_180392860 = 0LL;
  qword_180392870 = 0LL;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__);
}
