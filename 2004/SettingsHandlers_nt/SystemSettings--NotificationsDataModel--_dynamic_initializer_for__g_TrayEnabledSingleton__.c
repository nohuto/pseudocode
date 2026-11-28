/*
 * XREFs of SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TrayEnabledSingleton__ @ 0x180006350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TrayEnabledSingleton__()
{
  InitializeCriticalSectionEx(&stru_180393E50, 0, 0);
  dword_180393E78 = 0;
  InitializeCriticalSectionEx(&stru_180393E80, 0, 0);
  qword_180393EA8 = 0LL;
  qword_180393EB8 = 0LL;
  qword_180393E40 = (__int64)&qword_180393E38;
  qword_180393E38 = (__int64)&qword_180393E38;
  SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180393EB0 = 0;
  dword_180393EC0 = -2147418113;
  byte_180393EC8 = 1;
  return atexit((void (__cdecl *)())SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_TrayEnabledSingleton__);
}
