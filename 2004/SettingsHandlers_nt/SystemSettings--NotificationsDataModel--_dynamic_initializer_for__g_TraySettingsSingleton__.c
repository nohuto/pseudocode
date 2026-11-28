/*
 * XREFs of SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__ @ 0x180006290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__()
{
  InitializeCriticalSectionEx(&stru_180393D80, 0, 0);
  dword_180393DA8 = 0;
  InitializeCriticalSectionEx(&stru_180393DB0, 0, 0);
  qword_180393DD8 = 0LL;
  qword_180393DE8 = 0LL;
  qword_180393DF8 = 0LL;
  qword_180393D70 = (__int64)&qword_180393D68;
  qword_180393D68 = (__int64)&qword_180393D68;
  SystemSettings::NotificationsDataModel::g_TraySettingsSingleton = &SystemSettings::NotificationsDataModel::CTraySettingsSingleton::`vftable';
  dword_180393E14 = 0;
  byte_180393DE0 = 0;
  dword_180393DF0 = -2147418113;
  byte_180393E00 = 0;
  xmmword_180393E04 = 0LL;
  dword_180393D58 = 2;
  return atexit((void (__cdecl *)())SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_TraySettingsSingleton__);
}
