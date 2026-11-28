/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_themeHelperSingleton__ @ 0x180007550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_themeHelperSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803945F0, 0, 0);
  dword_180394618 = 0;
  InitializeCriticalSectionEx(&stru_180394620, 0, 0);
  qword_180394648 = 0LL;
  qword_1803945E0 = (__int64)&qword_1803945D8;
  qword_1803945D8 = (__int64)&qword_1803945D8;
  byte_180394650 = 0;
  SystemSettings::Personalization::g_themeHelperSingleton = &SystemSettings::Personalization::ThemeHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>'};
  qword_180394668 = (__int64)&SystemSettings::Personalization::ThemeHelper::`vftable'{for `IThemeExtensionCallback'};
  qword_180394658 = 0LL;
  dword_180394660 = -2147418113;
  xmmword_180394670 = 0LL;
  InitializeSRWLock(&stru_180394680);
  qword_180394688 = 0LL;
  xmmword_1803948B0 = 0LL;
  xmmword_1803948C0 = 0LL;
  xmmword_1803948E0 = 0LL;
  xmmword_1803948F0 = 0LL;
  qword_180394898 = 0LL;
  qword_1803948A4 = 0LL;
  byte_1803948AC = 0;
  word_1803948D0 = 0;
  qword_1803948D8 = 0LL;
  dword_180394900 = 0;
  qword_180394908 = 0LL;
  qword_180394910 = 0LL;
  byte_180394918 = 0;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_themeHelperSingleton__);
}
