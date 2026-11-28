/*
 * XREFs of ??0?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180007100
 * Callers:
 *     ??0CBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x18000925C (--0CBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>()
{
  void *result; // rax

  dword_180466CB8 = 0;
  qword_180466CC0 = 0LL;
  word_180466CD8 = 0;
  SystemSettings::Personalization::g_BackgroundSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_180466CDA = 0;
  InitializeCriticalSectionEx(&stru_180466CE0, 0, 0);
  dword_180466D08 = 0;
  InitializeCriticalSectionEx(&stru_180466D10, 0, 0);
  qword_180466D38 = 0LL;
  qword_180466D48 = 0LL;
  qword_180466CD0 = (__int64)&qword_180466CC8;
  qword_180466CC8 = (__int64)&qword_180466CC8;
  result = &SystemSettings::Personalization::g_BackgroundSingleton;
  byte_180466D40 = 0;
  dword_180466D50 = -2147418113;
  return result;
}
