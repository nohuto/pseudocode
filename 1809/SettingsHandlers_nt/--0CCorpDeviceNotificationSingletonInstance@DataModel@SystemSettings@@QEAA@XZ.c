/*
 * XREFs of ??0CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAA@XZ @ 0x180008154
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__ @ 0x180002A10 (_dynamic_initializer_for__SystemSettings--DataModel--CCorpDeviceNotificationSingleton--_corpDevi.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::CCorpDeviceNotificationSingletonInstance(
        SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *this)
{
  SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_1803E4C38 = 0;
  qword_1803E4C40 = 0LL;
  word_1803E4C58 = 0;
  byte_1803E4C5A = 0;
  InitializeCriticalSectionEx(&stru_1803E4C60, 0, 0);
  dword_1803E4C88 = 0;
  InitializeCriticalSectionEx(&stru_1803E4C90, 0, 0);
  qword_1803E4CB8 = 0LL;
  qword_1803E4C50 = (__int64)&qword_1803E4C48;
  qword_1803E4C48 = (__int64)&qword_1803E4C48;
  byte_1803E4CC0 = 0;
  SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance = &SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::`vftable';
  qword_1803E4CC8 = 0LL;
  dword_1803E4CD0 = -2147418113;
  word_1803E4CD8 = 0;
  xmmword_1803E4CE0 = 0LL;
  xmmword_1803E4CF0 = 0LL;
  xmmword_1803E4D00 = 0LL;
  xmmword_1803E4D10 = 0LL;
  qword_1803E4D20 = 0LL;
  InitializeCriticalSectionEx(&stru_1803E4D28, 0, 0);
  return &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance;
}
