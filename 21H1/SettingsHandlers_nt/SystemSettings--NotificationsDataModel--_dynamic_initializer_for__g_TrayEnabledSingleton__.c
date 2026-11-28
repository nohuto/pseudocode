/*
 * XREFs of SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TrayEnabledSingleton__ @ 0x180006350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TrayEnabledSingleton__()
{
  InitializeCriticalSectionEx(&stru_180392E10, 0, 0);
  dword_180392E38 = 0;
  InitializeCriticalSectionEx(&stru_180392E40, 0, 0);
  qword_180392E68 = 0LL;
  qword_180392E78 = 0LL;
  qword_180392E00 = (__int64)&qword_180392DF8;
  qword_180392DF8 = (__int64)&qword_180392DF8;
  SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180392E70 = 0;
  dword_180392E80 = -2147418113;
  byte_180392E88 = 1;
  return atexit((void (__cdecl *)())SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_TrayEnabledSingleton__);
}
