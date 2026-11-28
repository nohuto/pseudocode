/*
 * XREFs of ??0CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAA@XZ @ 0x180008AB4
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__ @ 0x180002B10 (_dynamic_initializer_for__SystemSettings--DataModel--CCorpDeviceNotificationSingleton--_corpDevi.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::CCorpDeviceNotificationSingletonInstance(
        SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *this)
{
  SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_1803697E8 = 0;
  qword_1803697F0 = 0LL;
  word_180369808 = 0;
  byte_18036980A = 0;
  InitializeCriticalSectionEx(&stru_180369810, 0, 0);
  dword_180369838 = 0;
  InitializeCriticalSectionEx(&stru_180369840, 0, 0);
  qword_180369868 = 0LL;
  qword_180369800 = (__int64)&qword_1803697F8;
  qword_1803697F8 = (__int64)&qword_1803697F8;
  byte_180369870 = 0;
  SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance = &SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::`vftable';
  qword_180369878 = 0LL;
  dword_180369880 = -2147418113;
  word_180369888 = 0;
  xmmword_180369890 = 0LL;
  xmmword_1803698A0 = 0LL;
  xmmword_1803698B0 = 0LL;
  xmmword_1803698C0 = 0LL;
  qword_1803698D0 = 0LL;
  InitializeCriticalSectionEx(&stru_1803698D8, 0, 0);
  return &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance;
}
