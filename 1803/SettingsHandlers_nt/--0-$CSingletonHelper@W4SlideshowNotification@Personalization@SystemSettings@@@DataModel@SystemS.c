/*
 * XREFs of ??0?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180006924
 * Callers:
 *     ??0CSlideshowSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x18000913C (--0CSlideshowSingleton@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>()
{
  void *result; // rax

  dword_1804671F8 = 0;
  qword_180467200 = 0LL;
  word_180467218 = 0;
  SystemSettings::Personalization::g_SlideshowSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_18046721A = 0;
  InitializeCriticalSectionEx(&stru_180467220, 0, 0);
  dword_180467248 = 0;
  InitializeCriticalSectionEx(&stru_180467250, 0, 0);
  qword_180467278 = 0LL;
  qword_180467288 = 0LL;
  qword_180467210 = (__int64)&qword_180467208;
  qword_180467208 = (__int64)&qword_180467208;
  result = &SystemSettings::Personalization::g_SlideshowSingleton;
  byte_180467280 = 0;
  dword_180467290 = -2147418113;
  return result;
}
