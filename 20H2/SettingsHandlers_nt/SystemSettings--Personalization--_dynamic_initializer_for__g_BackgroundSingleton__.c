/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_BackgroundSingleton__ @ 0x180007130
 * Callers:
 *     <none>
 * Callees:
 *     ??0CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x180135890 (--0CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_BackgroundSingleton__()
{
  InitializeCriticalSectionEx(&stru_180399D60, 0, 0);
  dword_180399D88 = 0;
  InitializeCriticalSectionEx(&stru_180399D90, 0, 0);
  qword_180399DB8 = 0LL;
  qword_180399DC8 = 0LL;
  qword_180399D50 = (__int64)&qword_180399D48;
  qword_180399D48 = (__int64)&qword_180399D48;
  SystemSettings::Personalization::g_BackgroundSingleton = &SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>'};
  qword_180399DD8 = (__int64)&SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  byte_180399DC0 = 0;
  dword_180399DD0 = -2147418113;
  SystemSettings::Personalization::CSlideshowFolderHelper::CSlideshowFolderHelper((SystemSettings::Personalization::CSlideshowFolderHelper *)&unk_180399DE0);
  qword_18039A0E8 = 0LL;
  qword_18039A100 = 0LL;
  xmmword_18039A0F0 = 0LL;
  byte_18039A0E0 = 0;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_BackgroundSingleton__);
}
