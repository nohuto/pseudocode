/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__ @ 0x180005B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__()
{
  InitializeCriticalSectionEx(&stru_1803937B0, 0, 0);
  dword_1803937D8 = 0;
  InitializeCriticalSectionEx(&stru_1803937E0, 0, 0);
  qword_180393808 = 0LL;
  byte_180393810 = 0;
  qword_1803937A0 = (__int64)&qword_180393798;
  qword_180393798 = (__int64)&qword_180393798;
  qword_180393818 = 0LL;
  SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener = &SystemSettings::DataModel::CDirectAccessListener::`vftable';
  dword_180393820 = -2147418113;
  byte_180393828 = 0;
  *(_OWORD *)&xmmword_180393830 = 0LL;
  qword_180393840 = 0LL;
  dword_180393848 = 0;
  byte_18039384C = 0;
  dword_180393850 = 0;
  word_180393854 = 0;
  qword_180393858 = 0LL;
  xmmword_180393860 = 0LL;
  xmmword_180393870 = 0LL;
  dword_180393880 = 0;
  pv = 0LL;
  xmmword_180393890 = 0LL;
  xmmword_1803938A0 = 0LL;
  qword_1803938B0 = 0LL;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__);
}
