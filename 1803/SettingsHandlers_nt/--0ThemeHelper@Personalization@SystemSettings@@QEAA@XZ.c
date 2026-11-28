/*
 * XREFs of ??0ThemeHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x180011D70
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_themeHelperSingleton__ @ 0x180002740 (SystemSettings--Personalization--_dynamic_initializer_for__g_themeHelperSingleton__.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
void *__fastcall SystemSettings::Personalization::ThemeHelper::ThemeHelper(
        SystemSettings::Personalization::ThemeHelper *this)
{
  SystemSettings::Personalization::g_themeHelperSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_1804676A8 = 0;
  qword_1804676B0 = 0LL;
  word_1804676C8 = 0;
  byte_1804676CA = 0;
  InitializeCriticalSectionEx(&stru_1804676D0, 0, 0);
  dword_1804676F8 = 0;
  InitializeCriticalSectionEx(&stru_180467700, 0, 0);
  qword_180467728 = 0LL;
  byte_180467730 = 0;
  qword_180467738 = 0LL;
  dword_180467740 = -2147418113;
  qword_1804676C0 = (__int64)&qword_1804676B8;
  qword_1804676B8 = (__int64)&qword_1804676B8;
  SystemSettings::Personalization::g_themeHelperSingleton = &SystemSettings::Personalization::ThemeHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>'};
  qword_180467748 = (__int64)&SystemSettings::Personalization::ThemeHelper::`vftable'{for `IThemeExtensionCallback'};
  xmmword_180467750 = 0LL;
  InitializeSRWLock(&stru_180467760);
  qword_180467768 = 0LL;
  qword_180467978 = 0LL;
  qword_180467984 = 0LL;
  byte_18046798C = 0;
  xmmword_180467990 = 0LL;
  xmmword_1804679A0 = 0LL;
  word_1804679B0 = 0;
  qword_1804679B8 = 0LL;
  qword_1804679C0 = 0LL;
  qword_1804679C8 = 0LL;
  qword_1804679D0 = 0LL;
  qword_1804679D8 = 0LL;
  dword_1804679E0 = 0;
  qword_1804679E8 = 0LL;
  qword_1804679F0 = 0LL;
  byte_1804679F8 = 0;
  return &SystemSettings::Personalization::g_themeHelperSingleton;
}
