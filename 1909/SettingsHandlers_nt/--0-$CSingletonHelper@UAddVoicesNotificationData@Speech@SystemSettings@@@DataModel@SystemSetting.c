/*
 * XREFs of ??0?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800591F4
 * Callers:
 *     ??0AddVoicesSingleton@Speech@SystemSettings@@QEAA@XZ @ 0x180016DBC (--0AddVoicesSingleton@Speech@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>()
{
  void *result; // rax

  dword_1803693A8 = 0;
  qword_1803693B0 = 0LL;
  word_1803693C8 = 0;
  SystemSettings::Speech::g_AddVoicesSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::`vftable';
  byte_1803693CA = 0;
  InitializeCriticalSectionEx(&stru_1803693D0, 0, 0);
  dword_1803693F8 = 0;
  InitializeCriticalSectionEx(&stru_180369400, 0, 0);
  qword_180369428 = 0LL;
  qword_180369438 = 0LL;
  qword_1803693C0 = (__int64)&qword_1803693B8;
  qword_1803693B8 = (__int64)&qword_1803693B8;
  result = &SystemSettings::Speech::g_AddVoicesSingleton;
  byte_180369430 = 0;
  dword_180369440 = -2147418113;
  return result;
}
