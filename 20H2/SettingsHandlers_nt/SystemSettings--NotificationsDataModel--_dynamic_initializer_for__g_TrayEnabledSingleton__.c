/*
 * XREFs of SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TrayEnabledSingleton__ @ 0x180006340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TrayEnabledSingleton__()
{
  InitializeCriticalSectionEx(&stru_180398F80, 0, 0);
  dword_180398FA8 = 0;
  InitializeCriticalSectionEx(&stru_180398FB0, 0, 0);
  qword_180398FD8 = 0LL;
  qword_180398FE8 = 0LL;
  qword_180398F70 = (__int64)&qword_180398F68;
  qword_180398F68 = (__int64)&qword_180398F68;
  SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180398FE0 = 0;
  dword_180398FF0 = -2147418113;
  byte_180398FF8 = 1;
  return atexit((void (__cdecl *)())SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_TrayEnabledSingleton__);
}
