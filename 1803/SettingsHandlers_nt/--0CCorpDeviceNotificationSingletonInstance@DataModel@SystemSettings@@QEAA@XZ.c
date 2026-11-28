/*
 * XREFs of ??0CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAA@XZ @ 0x180008D1C
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__ @ 0x180002780 (_dynamic_initializer_for__SystemSettings--DataModel--CCorpDeviceNotificationSingleton--_corpDevi.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::CCorpDeviceNotificationSingletonInstance(
        SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *this)
{
  SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_180467AB8 = 0;
  qword_180467AC0 = 0LL;
  word_180467AD8 = 0;
  byte_180467ADA = 0;
  InitializeCriticalSectionEx(&stru_180467AE0, 0, 0);
  dword_180467B08 = 0;
  InitializeCriticalSectionEx(&stru_180467B10, 0, 0);
  qword_180467B38 = 0LL;
  qword_180467AD0 = (__int64)&qword_180467AC8;
  qword_180467AC8 = (__int64)&qword_180467AC8;
  byte_180467B40 = 0;
  SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance = &SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::`vftable';
  qword_180467B48 = 0LL;
  dword_180467B50 = -2147418113;
  word_180467B58 = 0;
  xmmword_180467B60 = 0LL;
  xmmword_180467B70 = 0LL;
  xmmword_180467B80 = 0LL;
  xmmword_180467B90 = 0LL;
  qword_180467BA0 = 0LL;
  InitializeCriticalSectionEx(&stru_180467BA8, 0, 0);
  return &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance;
}
