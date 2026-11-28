/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__ @ 0x180007680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__()
{
  InitializeCriticalSectionEx(&stru_180395990, 0, 0);
  dword_1803959B8 = 0;
  InitializeCriticalSectionEx(&stru_1803959C0, 0, 0);
  qword_1803959E8 = 0LL;
  qword_1803959F8 = 0LL;
  word_180395A08 = 0;
  qword_180395A50 = 0LL;
  qword_180395980 = (__int64)&qword_180395978;
  qword_180395978 = (__int64)&qword_180395978;
  byte_1803959F0 = 0;
  SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance = &SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::`vftable';
  dword_180395A00 = -2147418113;
  xmmword_180395A10 = 0LL;
  xmmword_180395A20 = 0LL;
  xmmword_180395A30 = 0LL;
  xmmword_180395A40 = 0LL;
  InitializeCriticalSectionEx(&stru_180395A58, 0, 0);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__);
}
