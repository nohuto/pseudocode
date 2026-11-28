/*
 * XREFs of SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_SystemSettingsSingleton__ @ 0x1800063F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_SystemSettingsSingleton__()
{
  InitializeCriticalSectionEx(&stru_180392EC0, 0, 0);
  dword_180392EE8 = 0;
  InitializeCriticalSectionEx(&stru_180392EF0, 0, 0);
  qword_180392F18 = 0LL;
  qword_180392F28 = 0LL;
  qword_180392EB0 = (__int64)&qword_180392EA8;
  qword_180392EA8 = (__int64)&qword_180392EA8;
  SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180392F20 = 0;
  LODWORD(dword_180392F30) = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_SystemSettingsSingleton__);
}
