/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_SlideshowSingleton__ @ 0x1800073B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x180135D60 (--0CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_SlideshowSingleton__()
{
  InitializeCriticalSectionEx(&stru_180395180, 0, 0);
  dword_1803951A8 = 0;
  InitializeCriticalSectionEx(&stru_1803951B0, 0, 0);
  qword_1803951D8 = 0LL;
  qword_1803951E8 = 0LL;
  qword_180395170 = (__int64)&qword_180395168;
  qword_180395168 = (__int64)&qword_180395168;
  SystemSettings::Personalization::g_SlideshowSingleton = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>'};
  qword_1803951F8 = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  byte_1803951E0 = 0;
  dword_1803951F0 = -2147418113;
  SystemSettings::Personalization::CSlideshowFolderHelper::CSlideshowFolderHelper((SystemSettings::Personalization::CSlideshowFolderHelper *)word_180395200);
  qword_180395518 = 0LL;
  qword_180395540 = 0LL;
  xmmword_180395508 = (__int128)GUID_NULL;
  dword_180395500 = 1;
  byte_180395504 = 0;
  xmmword_180395530 = 0LL;
  xmmword_180395520 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_SlideshowSingleton__);
}
