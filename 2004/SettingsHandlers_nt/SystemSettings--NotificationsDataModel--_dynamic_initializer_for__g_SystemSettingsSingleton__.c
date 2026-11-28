/*
 * XREFs of SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_SystemSettingsSingleton__ @ 0x1800063F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_SystemSettingsSingleton__()
{
  InitializeCriticalSectionEx(&stru_180393F00, 0, 0);
  dword_180393F28 = 0;
  InitializeCriticalSectionEx(&stru_180393F30, 0, 0);
  qword_180393F58 = 0LL;
  qword_180393F68 = 0LL;
  qword_180393EF0 = (__int64)&qword_180393EE8;
  qword_180393EE8 = (__int64)&qword_180393EE8;
  SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180393F60 = 0;
  LODWORD(dword_180393F70) = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_SystemSettingsSingleton__);
}
