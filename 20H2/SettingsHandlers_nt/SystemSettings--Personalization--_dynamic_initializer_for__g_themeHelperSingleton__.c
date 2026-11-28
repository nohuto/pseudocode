/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_themeHelperSingleton__ @ 0x180007540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_themeHelperSingleton__()
{
  InitializeCriticalSectionEx(&stru_18039A760, 0, 0);
  dword_18039A788 = 0;
  InitializeCriticalSectionEx(&stru_18039A790, 0, 0);
  qword_18039A7B8 = 0LL;
  qword_18039A750 = (__int64)&qword_18039A748;
  qword_18039A748 = (__int64)&qword_18039A748;
  byte_18039A7C0 = 0;
  SystemSettings::Personalization::g_themeHelperSingleton = &SystemSettings::Personalization::ThemeHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>'};
  qword_18039A7D8 = (__int64)&SystemSettings::Personalization::ThemeHelper::`vftable'{for `IThemeExtensionCallback'};
  qword_18039A7C8 = 0LL;
  dword_18039A7D0 = -2147418113;
  xmmword_18039A7E0 = 0LL;
  InitializeSRWLock(&stru_18039A7F0);
  qword_18039A7F8 = 0LL;
  xmmword_18039AA20 = 0LL;
  xmmword_18039AA30 = 0LL;
  xmmword_18039AA50 = 0LL;
  xmmword_18039AA60 = 0LL;
  qword_18039AA08 = 0LL;
  qword_18039AA14 = 0LL;
  byte_18039AA1C = 0;
  word_18039AA40 = 0;
  qword_18039AA48 = 0LL;
  dword_18039AA70 = 0;
  qword_18039AA78 = 0LL;
  qword_18039AA80 = 0LL;
  byte_18039AA88 = 0;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_themeHelperSingleton__);
}
