/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_HighContrastHelper__ @ 0x1800040B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_HighContrastHelper__()
{
  InitializeCriticalSectionEx(&stru_180397E70, 0, 0);
  dword_180397E98 = 0;
  InitializeCriticalSectionEx(&stru_180397EA0, 0, 0);
  qword_180397EC8 = 0LL;
  qword_180397ED8 = 0LL;
  dword_180397F08 = 0;
  word_180397F0C = 0;
  qword_180397F60 = 0LL;
  qword_180397E60 = (__int64)&qword_180397E58;
  qword_180397E58 = (__int64)&qword_180397E58;
  qword_180397F00 = 0LL;
  qword_180397EF8 = (__int64)&qword_180397EF0;
  qword_180397EF0 = (__int64)&qword_180397EF0;
  off_180397E40 = &SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>'};
  qword_180397EE8 = (__int64)&SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  byte_180397ED0 = 0;
  LODWORD(dword_180397EE0) = -2147418113;
  xmmword_180397F10 = 0LL;
  xmmword_180397F20 = 0LL;
  xmmword_180397F30 = 0LL;
  xmmword_180397F40 = 0LL;
  xmmword_180397F50 = 0LL;
  InitializeSRWLock(&stru_180397F68);
  dword_180397E48 = 2;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_HighContrastHelper__);
}
