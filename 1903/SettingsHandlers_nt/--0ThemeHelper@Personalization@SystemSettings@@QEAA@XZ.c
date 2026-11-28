/*
 * XREFs of ??0ThemeHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x180011E64
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_themeHelperSingleton__ @ 0x180002AF0 (SystemSettings--Personalization--_dynamic_initializer_for__g_themeHelperSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::Personalization::ThemeHelper::ThemeHelper(
        SystemSettings::Personalization::ThemeHelper *this)
{
  void *result; // rax

  SystemSettings::Personalization::g_themeHelperSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_180369488 = 0;
  qword_180369490 = 0LL;
  word_1803694A8 = 0;
  byte_1803694AA = 0;
  InitializeCriticalSectionEx(&stru_1803694B0, 0, 0);
  dword_1803694D8 = 0;
  InitializeCriticalSectionEx(&stru_1803694E0, 0, 0);
  qword_180369508 = 0LL;
  qword_1803694A0 = (__int64)&qword_180369498;
  qword_180369498 = (__int64)&qword_180369498;
  byte_180369510 = 0;
  SystemSettings::Personalization::g_themeHelperSingleton = &SystemSettings::Personalization::ThemeHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>'};
  qword_180369528 = (__int64)&SystemSettings::Personalization::ThemeHelper::`vftable'{for `IThemeExtensionCallback'};
  qword_180369518 = 0LL;
  dword_180369520 = -2147418113;
  xmmword_180369530 = 0LL;
  InitializeSRWLock(&stru_180369540);
  qword_180369548 = 0LL;
  qword_1803697B0 = 0LL;
  qword_1803697B8 = 0LL;
  result = &SystemSettings::Personalization::g_themeHelperSingleton;
  qword_180369758 = 0LL;
  qword_180369764 = 0LL;
  byte_18036976C = 0;
  xmmword_180369770 = 0LL;
  xmmword_180369780 = 0LL;
  word_180369790 = 0;
  qword_180369798 = 0LL;
  xmmword_1803697A0 = 0LL;
  dword_1803697C0 = 0;
  qword_1803697C8 = 0LL;
  qword_1803697D0 = 0LL;
  byte_1803697D8 = 0;
  return result;
}
