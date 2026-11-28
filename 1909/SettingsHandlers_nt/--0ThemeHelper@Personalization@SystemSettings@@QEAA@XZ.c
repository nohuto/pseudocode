/*
 * XREFs of ??0ThemeHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x180011F14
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
  dword_18036A488 = 0;
  qword_18036A490 = 0LL;
  word_18036A4A8 = 0;
  byte_18036A4AA = 0;
  InitializeCriticalSectionEx(&stru_18036A4B0, 0, 0);
  dword_18036A4D8 = 0;
  InitializeCriticalSectionEx(&stru_18036A4E0, 0, 0);
  qword_18036A508 = 0LL;
  qword_18036A4A0 = (__int64)&qword_18036A498;
  qword_18036A498 = (__int64)&qword_18036A498;
  byte_18036A510 = 0;
  SystemSettings::Personalization::g_themeHelperSingleton = &SystemSettings::Personalization::ThemeHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>'};
  qword_18036A528 = (__int64)&SystemSettings::Personalization::ThemeHelper::`vftable'{for `IThemeExtensionCallback'};
  qword_18036A518 = 0LL;
  dword_18036A520 = -2147418113;
  xmmword_18036A530 = 0LL;
  InitializeSRWLock(&stru_18036A540);
  qword_18036A548 = 0LL;
  qword_18036A7B0 = 0LL;
  qword_18036A7B8 = 0LL;
  result = &SystemSettings::Personalization::g_themeHelperSingleton;
  qword_18036A758 = 0LL;
  qword_18036A764 = 0LL;
  byte_18036A76C = 0;
  xmmword_18036A770 = 0LL;
  xmmword_18036A780 = 0LL;
  word_18036A790 = 0;
  qword_18036A798 = 0LL;
  xmmword_18036A7A0 = 0LL;
  dword_18036A7C0 = 0;
  qword_18036A7C8 = 0LL;
  qword_18036A7D0 = 0LL;
  byte_18036A7D8 = 0;
  return result;
}
