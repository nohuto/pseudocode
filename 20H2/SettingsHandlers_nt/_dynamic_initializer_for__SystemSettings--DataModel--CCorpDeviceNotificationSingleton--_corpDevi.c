/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__ @ 0x180007670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__()
{
  InitializeCriticalSectionEx(&stru_18039AAC0, 0, 0);
  dword_18039AAE8 = 0;
  InitializeCriticalSectionEx(&stru_18039AAF0, 0, 0);
  qword_18039AB18 = 0LL;
  qword_18039AB28 = 0LL;
  word_18039AB38 = 0;
  qword_18039AB80 = 0LL;
  qword_18039AAB0 = (__int64)&qword_18039AAA8;
  qword_18039AAA8 = (__int64)&qword_18039AAA8;
  byte_18039AB20 = 0;
  SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance = &SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::`vftable';
  dword_18039AB30 = -2147418113;
  xmmword_18039AB40 = 0LL;
  xmmword_18039AB50 = 0LL;
  xmmword_18039AB60 = 0LL;
  xmmword_18039AB70 = 0LL;
  InitializeCriticalSectionEx(&stru_18039AB88, 0, 0);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__);
}
