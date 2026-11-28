/*
 * XREFs of SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_SystemSettingsSingleton__ @ 0x1800063E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_SystemSettingsSingleton__()
{
  InitializeCriticalSectionEx(&stru_180399030, 0, 0);
  dword_180399058 = 0;
  InitializeCriticalSectionEx(&stru_180399060, 0, 0);
  qword_180399088 = 0LL;
  qword_180399098 = 0LL;
  qword_180399020 = (__int64)&qword_180399018;
  qword_180399018 = (__int64)&qword_180399018;
  SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180399090 = 0;
  LODWORD(dword_1803990A0) = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_SystemSettingsSingleton__);
}
