/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_HighContrastHelper__ @ 0x1800040C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_HighContrastHelper__()
{
  InitializeCriticalSectionEx(&stru_180391D00, 0, 0);
  dword_180391D28 = 0;
  InitializeCriticalSectionEx(&stru_180391D30, 0, 0);
  qword_180391D58 = 0LL;
  qword_180391D68 = 0LL;
  dword_180391D98 = 0;
  word_180391D9C = 0;
  qword_180391DF0 = 0LL;
  qword_180391CF0 = (__int64)&qword_180391CE8;
  qword_180391CE8 = (__int64)&qword_180391CE8;
  qword_180391D90 = 0LL;
  qword_180391D88 = (__int64)&qword_180391D80;
  qword_180391D80 = (__int64)&qword_180391D80;
  off_180391CD0 = &SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>'};
  qword_180391D78 = (__int64)&SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  byte_180391D60 = 0;
  LODWORD(dword_180391D70) = -2147418113;
  xmmword_180391DA0 = 0LL;
  xmmword_180391DB0 = 0LL;
  xmmword_180391DC0 = 0LL;
  xmmword_180391DD0 = 0LL;
  xmmword_180391DE0 = 0LL;
  InitializeSRWLock(&stru_180391DF8);
  dword_180391CD8 = 2;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_HighContrastHelper__);
}
