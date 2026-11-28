/*
 * XREFs of ??0?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180058D24
 * Callers:
 *     ??0AddVoicesSingleton@Speech@SystemSettings@@QEAA@XZ @ 0x180016D5C (--0AddVoicesSingleton@Speech@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>()
{
  void *result; // rax

  dword_1803683A8 = 0;
  qword_1803683B0 = 0LL;
  word_1803683C8 = 0;
  SystemSettings::Speech::g_AddVoicesSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::`vftable';
  byte_1803683CA = 0;
  InitializeCriticalSectionEx(&stru_1803683D0, 0, 0);
  dword_1803683F8 = 0;
  InitializeCriticalSectionEx(&stru_180368400, 0, 0);
  qword_180368428 = 0LL;
  qword_180368438 = 0LL;
  qword_1803683C0 = (__int64)&qword_1803683B8;
  qword_1803683B8 = (__int64)&qword_1803683B8;
  result = &SystemSettings::Speech::g_AddVoicesSingleton;
  byte_180368430 = 0;
  dword_180368440 = -2147418113;
  return result;
}
