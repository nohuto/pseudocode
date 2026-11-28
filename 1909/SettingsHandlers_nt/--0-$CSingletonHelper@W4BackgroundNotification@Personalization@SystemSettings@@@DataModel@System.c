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

  dword_180369A88 = 0;
  qword_180369A90 = 0LL;
  word_180369AA8 = 0;
  SystemSettings::Personalization::g_BackgroundSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_180369AAA = 0;
  InitializeCriticalSectionEx(&stru_180369AB0, 0, 0);
  dword_180369AD8 = 0;
  InitializeCriticalSectionEx(&stru_180369AE0, 0, 0);
  qword_180369B08 = 0LL;
  qword_180369B18 = 0LL;
  qword_180369AA0 = (__int64)&qword_180369A98;
  qword_180369A98 = (__int64)&qword_180369A98;
  result = &SystemSettings::Personalization::g_BackgroundSingleton;
  byte_180369B10 = 0;
  dword_180369B20 = -2147418113;
  return result;
}
