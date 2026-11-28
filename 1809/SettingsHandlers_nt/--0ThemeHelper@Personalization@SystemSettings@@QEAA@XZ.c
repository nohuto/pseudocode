/*
 * XREFs of ??0ThemeHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x1800119F4
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_themeHelperSingleton__ @ 0x1800029D0 (SystemSettings--Personalization--_dynamic_initializer_for__g_themeHelperSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::Personalization::ThemeHelper::ThemeHelper(
        SystemSettings::Personalization::ThemeHelper *this)
{
  void *result; // rax

  SystemSettings::Personalization::g_themeHelperSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_1803E4828 = 0;
  qword_1803E4830 = 0LL;
  word_1803E4848 = 0;
  byte_1803E484A = 0;
  InitializeCriticalSectionEx(&stru_1803E4850, 0, 0);
  dword_1803E4878 = 0;
  InitializeCriticalSectionEx(&stru_1803E4880, 0, 0);
  qword_1803E48A8 = 0LL;
  qword_1803E4840 = (__int64)&qword_1803E4838;
  qword_1803E4838 = (__int64)&qword_1803E4838;
  byte_1803E48B0 = 0;
  SystemSettings::Personalization::g_themeHelperSingleton = &SystemSettings::Personalization::ThemeHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>'};
  qword_1803E48C8 = (__int64)&SystemSettings::Personalization::ThemeHelper::`vftable'{for `IThemeExtensionCallback'};
  qword_1803E48B8 = 0LL;
  dword_1803E48C0 = -2147418113;
  xmmword_1803E48D0 = 0LL;
  InitializeSRWLock(&stru_1803E48E0);
  qword_1803E48E8 = 0LL;
  qword_1803E4B50 = 0LL;
  qword_1803E4B58 = 0LL;
  result = &SystemSettings::Personalization::g_themeHelperSingleton;
  qword_1803E4AF8 = 0LL;
  qword_1803E4B04 = 0LL;
  byte_1803E4B0C = 0;
  xmmword_1803E4B10 = 0LL;
  xmmword_1803E4B20 = 0LL;
  word_1803E4B30 = 0;
  qword_1803E4B38 = 0LL;
  xmmword_1803E4B40 = 0LL;
  dword_1803E4B60 = 0;
  qword_1803E4B68 = 0LL;
  qword_1803E4B70 = 0LL;
  byte_1803E4B78 = 0;
  return result;
}
