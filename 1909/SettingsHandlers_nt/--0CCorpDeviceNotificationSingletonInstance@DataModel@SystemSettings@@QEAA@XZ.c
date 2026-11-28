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
  dword_18036A7E8 = 0;
  qword_18036A7F0 = 0LL;
  word_18036A808 = 0;
  byte_18036A80A = 0;
  InitializeCriticalSectionEx(&stru_18036A810, 0, 0);
  dword_18036A838 = 0;
  InitializeCriticalSectionEx(&stru_18036A840, 0, 0);
  qword_18036A868 = 0LL;
  qword_18036A800 = (__int64)&qword_18036A7F8;
  qword_18036A7F8 = (__int64)&qword_18036A7F8;
  byte_18036A870 = 0;
  SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance = &SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::`vftable';
  qword_18036A878 = 0LL;
  dword_18036A880 = -2147418113;
  word_18036A888 = 0;
  xmmword_18036A890 = 0LL;
  xmmword_18036A8A0 = 0LL;
  xmmword_18036A8B0 = 0LL;
  xmmword_18036A8C0 = 0LL;
  qword_18036A8D0 = 0LL;
  InitializeCriticalSectionEx(&stru_18036A8D8, 0, 0);
  return &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance;
}
