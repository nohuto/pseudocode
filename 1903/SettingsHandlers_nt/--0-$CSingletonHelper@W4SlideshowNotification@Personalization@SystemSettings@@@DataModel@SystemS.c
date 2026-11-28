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

  dword_180368FD8 = 0;
  qword_180368FE0 = 0LL;
  word_180368FF8 = 0;
  SystemSettings::Personalization::g_SlideshowSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_180368FFA = 0;
  InitializeCriticalSectionEx(&stru_180369000, 0, 0);
  dword_180369028 = 0;
  InitializeCriticalSectionEx(&stru_180369030, 0, 0);
  qword_180369058 = 0LL;
  qword_180369068 = 0LL;
  qword_180368FF0 = (__int64)&qword_180368FE8;
  qword_180368FE8 = (__int64)&qword_180368FE8;
  result = &SystemSettings::Personalization::g_SlideshowSingleton;
  byte_180369060 = 0;
  dword_180369070 = -2147418113;
  return result;
}
