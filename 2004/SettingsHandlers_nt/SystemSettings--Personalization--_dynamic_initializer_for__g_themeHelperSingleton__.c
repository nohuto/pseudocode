/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_themeHelperSingleton__ @ 0x180007550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_themeHelperSingleton__()
{
  InitializeCriticalSectionEx(&stru_180395630, 0, 0);
  dword_180395658 = 0;
  InitializeCriticalSectionEx(&stru_180395660, 0, 0);
  qword_180395688 = 0LL;
  qword_180395620 = (__int64)&qword_180395618;
  qword_180395618 = (__int64)&qword_180395618;
  byte_180395690 = 0;
  SystemSettings::Personalization::g_themeHelperSingleton = &SystemSettings::Personalization::ThemeHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>'};
  qword_1803956A8 = (__int64)&SystemSettings::Personalization::ThemeHelper::`vftable'{for `IThemeExtensionCallback'};
  qword_180395698 = 0LL;
  dword_1803956A0 = -2147418113;
  xmmword_1803956B0 = 0LL;
  InitializeSRWLock(&stru_1803956C0);
  qword_1803956C8 = 0LL;
  xmmword_1803958F0 = 0LL;
  xmmword_180395900 = 0LL;
  xmmword_180395920 = 0LL;
  xmmword_180395930 = 0LL;
  qword_1803958D8 = 0LL;
  qword_1803958E4 = 0LL;
  byte_1803958EC = 0;
  word_180395910 = 0;
  qword_180395918 = 0LL;
  dword_180395940 = 0;
  qword_180395948 = 0LL;
  qword_180395950 = 0LL;
  byte_180395958 = 0;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_themeHelperSingleton__);
}
