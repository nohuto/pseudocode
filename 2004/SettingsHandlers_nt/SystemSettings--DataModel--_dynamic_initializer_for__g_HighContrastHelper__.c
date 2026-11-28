/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_HighContrastHelper__ @ 0x1800040C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_HighContrastHelper__()
{
  InitializeCriticalSectionEx(&stru_180392D40, 0, 0);
  dword_180392D68 = 0;
  InitializeCriticalSectionEx(&stru_180392D70, 0, 0);
  qword_180392D98 = 0LL;
  qword_180392DA8 = 0LL;
  dword_180392DD8 = 0;
  word_180392DDC = 0;
  qword_180392E30 = 0LL;
  qword_180392D30 = (__int64)&qword_180392D28;
  qword_180392D28 = (__int64)&qword_180392D28;
  qword_180392DD0 = 0LL;
  qword_180392DC8 = (__int64)&qword_180392DC0;
  qword_180392DC0 = (__int64)&qword_180392DC0;
  off_180392D10 = &SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>'};
  qword_180392DB8 = (__int64)&SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  byte_180392DA0 = 0;
  LODWORD(dword_180392DB0) = -2147418113;
  xmmword_180392DE0 = 0LL;
  xmmword_180392DF0 = 0LL;
  xmmword_180392E00 = 0LL;
  xmmword_180392E10 = 0LL;
  xmmword_180392E20 = 0LL;
  InitializeSRWLock(&stru_180392E38);
  dword_180392D18 = 2;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_HighContrastHelper__);
}
