/*
 * XREFs of ??0?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180006328
 * Callers:
 *     ??0CBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180009550 (--0CBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>()
{
  void *result; // rax

  dword_1803E3E38 = 0;
  qword_1803E3E40 = 0LL;
  word_1803E3E58 = 0;
  SystemSettings::Personalization::g_BackgroundSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803E3E5A = 0;
  InitializeCriticalSectionEx(&stru_1803E3E60, 0, 0);
  dword_1803E3E88 = 0;
  InitializeCriticalSectionEx(&stru_1803E3E90, 0, 0);
  qword_1803E3EB8 = 0LL;
  qword_1803E3EC8 = 0LL;
  qword_1803E3E50 = (__int64)&qword_1803E3E48;
  qword_1803E3E48 = (__int64)&qword_1803E3E48;
  result = &SystemSettings::Personalization::g_BackgroundSingleton;
  byte_1803E3EC0 = 0;
  dword_1803E3ED0 = -2147418113;
  return result;
}
