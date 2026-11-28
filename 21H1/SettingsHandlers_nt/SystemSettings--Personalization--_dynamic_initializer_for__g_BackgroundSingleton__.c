/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_BackgroundSingleton__ @ 0x180007140
 * Callers:
 *     <none>
 * Callees:
 *     ??0CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x1801340E0 (--0CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_BackgroundSingleton__()
{
  InitializeCriticalSectionEx(&stru_180393BF0, 0, 0);
  dword_180393C18 = 0;
  InitializeCriticalSectionEx(&stru_180393C20, 0, 0);
  qword_180393C48 = 0LL;
  qword_180393C58 = 0LL;
  qword_180393BE0 = (__int64)&qword_180393BD8;
  qword_180393BD8 = (__int64)&qword_180393BD8;
  SystemSettings::Personalization::g_BackgroundSingleton = &SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>'};
  qword_180393C68 = (__int64)&SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  byte_180393C50 = 0;
  dword_180393C60 = -2147418113;
  SystemSettings::Personalization::CSlideshowFolderHelper::CSlideshowFolderHelper((SystemSettings::Personalization::CSlideshowFolderHelper *)&unk_180393C70);
  qword_180393F78 = 0LL;
  qword_180393F90 = 0LL;
  xmmword_180393F80 = 0LL;
  byte_180393F70 = 0;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_BackgroundSingleton__);
}
