/*
 * XREFs of ??0?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180006278
 * Callers:
 *     ??0CSlideshowSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x1800092D0 (--0CSlideshowSingleton@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>()
{
  void *result; // rax

  dword_1803E4378 = 0;
  qword_1803E4380 = 0LL;
  word_1803E4398 = 0;
  SystemSettings::Personalization::g_SlideshowSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803E439A = 0;
  InitializeCriticalSectionEx(&stru_1803E43A0, 0, 0);
  dword_1803E43C8 = 0;
  InitializeCriticalSectionEx(&stru_1803E43D0, 0, 0);
  qword_1803E43F8 = 0LL;
  qword_1803E4408 = 0LL;
  qword_1803E4390 = (__int64)&qword_1803E4388;
  qword_1803E4388 = (__int64)&qword_1803E4388;
  result = &SystemSettings::Personalization::g_SlideshowSingleton;
  byte_1803E4400 = 0;
  dword_1803E4410 = -2147418113;
  return result;
}
