/*
 * XREFs of ??0?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180006C58
 * Callers:
 *     ??0CSlideshowSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180009C40 (--0CSlideshowSingleton@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>()
{
  void *result; // rax

  dword_180369FD8 = 0;
  qword_180369FE0 = 0LL;
  word_180369FF8 = 0;
  SystemSettings::Personalization::g_SlideshowSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_180369FFA = 0;
  InitializeCriticalSectionEx(&stru_18036A000, 0, 0);
  dword_18036A028 = 0;
  InitializeCriticalSectionEx(&stru_18036A030, 0, 0);
  qword_18036A058 = 0LL;
  qword_18036A068 = 0LL;
  qword_180369FF0 = (__int64)&qword_180369FE8;
  qword_180369FE8 = (__int64)&qword_180369FE8;
  result = &SystemSettings::Personalization::g_SlideshowSingleton;
  byte_18036A060 = 0;
  dword_18036A070 = -2147418113;
  return result;
}
