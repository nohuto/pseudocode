/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__ @ 0x180007680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__()
{
  InitializeCriticalSectionEx(&stru_180394950, 0, 0);
  dword_180394978 = 0;
  InitializeCriticalSectionEx(&stru_180394980, 0, 0);
  qword_1803949A8 = 0LL;
  qword_1803949B8 = 0LL;
  word_1803949C8 = 0;
  qword_180394A10 = 0LL;
  qword_180394940 = (__int64)&qword_180394938;
  qword_180394938 = (__int64)&qword_180394938;
  byte_1803949B0 = 0;
  SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance = &SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::`vftable';
  dword_1803949C0 = -2147418113;
  xmmword_1803949D0 = 0LL;
  xmmword_1803949E0 = 0LL;
  xmmword_1803949F0 = 0LL;
  xmmword_180394A00 = 0LL;
  InitializeCriticalSectionEx(&stru_180394A18, 0, 0);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__);
}
