/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_SlideshowSingleton__ @ 0x1800073A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x180135890 (--0CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_SlideshowSingleton__()
{
  InitializeCriticalSectionEx(&stru_18039A2B0, 0, 0);
  dword_18039A2D8 = 0;
  InitializeCriticalSectionEx(&stru_18039A2E0, 0, 0);
  qword_18039A308 = 0LL;
  qword_18039A318 = 0LL;
  qword_18039A2A0 = (__int64)&qword_18039A298;
  qword_18039A298 = (__int64)&qword_18039A298;
  SystemSettings::Personalization::g_SlideshowSingleton = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>'};
  qword_18039A328 = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  byte_18039A310 = 0;
  dword_18039A320 = -2147418113;
  SystemSettings::Personalization::CSlideshowFolderHelper::CSlideshowFolderHelper((SystemSettings::Personalization::CSlideshowFolderHelper *)word_18039A330);
  qword_18039A648 = 0LL;
  qword_18039A670 = 0LL;
  xmmword_18039A638 = (__int128)GUID_NULL;
  dword_18039A630 = 1;
  byte_18039A634 = 0;
  xmmword_18039A660 = 0LL;
  xmmword_18039A650 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_SlideshowSingleton__);
}
