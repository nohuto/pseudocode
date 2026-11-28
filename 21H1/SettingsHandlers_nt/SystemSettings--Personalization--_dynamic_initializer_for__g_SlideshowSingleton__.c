/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_SlideshowSingleton__ @ 0x1800073B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x1801340E0 (--0CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_SlideshowSingleton__()
{
  InitializeCriticalSectionEx(&stru_180394140, 0, 0);
  dword_180394168 = 0;
  InitializeCriticalSectionEx(&stru_180394170, 0, 0);
  qword_180394198 = 0LL;
  qword_1803941A8 = 0LL;
  qword_180394130 = (__int64)&qword_180394128;
  qword_180394128 = (__int64)&qword_180394128;
  SystemSettings::Personalization::g_SlideshowSingleton = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>'};
  qword_1803941B8 = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  byte_1803941A0 = 0;
  dword_1803941B0 = -2147418113;
  SystemSettings::Personalization::CSlideshowFolderHelper::CSlideshowFolderHelper((SystemSettings::Personalization::CSlideshowFolderHelper *)word_1803941C0);
  qword_1803944D8 = 0LL;
  qword_180394500 = 0LL;
  xmmword_1803944C8 = (__int128)GUID_NULL;
  dword_1803944C0 = 1;
  byte_1803944C4 = 0;
  xmmword_1803944F0 = 0LL;
  xmmword_1803944E0 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_SlideshowSingleton__);
}
