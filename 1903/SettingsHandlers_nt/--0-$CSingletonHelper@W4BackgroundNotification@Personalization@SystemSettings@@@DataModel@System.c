/*
 * XREFs of ??0?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180006D08
 * Callers:
 *     ??0CBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180009EC0 (--0CBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>()
{
  void *result; // rax

  dword_180368A88 = 0;
  qword_180368A90 = 0LL;
  word_180368AA8 = 0;
  SystemSettings::Personalization::g_BackgroundSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_180368AAA = 0;
  InitializeCriticalSectionEx(&stru_180368AB0, 0, 0);
  dword_180368AD8 = 0;
  InitializeCriticalSectionEx(&stru_180368AE0, 0, 0);
  qword_180368B08 = 0LL;
  qword_180368B18 = 0LL;
  qword_180368AA0 = (__int64)&qword_180368A98;
  qword_180368A98 = (__int64)&qword_180368A98;
  result = &SystemSettings::Personalization::g_BackgroundSingleton;
  byte_180368B10 = 0;
  dword_180368B20 = -2147418113;
  return result;
}
