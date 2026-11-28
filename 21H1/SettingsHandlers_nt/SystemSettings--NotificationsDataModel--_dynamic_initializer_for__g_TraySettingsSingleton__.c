/*
 * XREFs of SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__ @ 0x180006290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__()
{
  InitializeCriticalSectionEx(&stru_180392D40, 0, 0);
  dword_180392D68 = 0;
  InitializeCriticalSectionEx(&stru_180392D70, 0, 0);
  qword_180392D98 = 0LL;
  qword_180392DA8 = 0LL;
  qword_180392DB8 = 0LL;
  qword_180392D30 = (__int64)&qword_180392D28;
  qword_180392D28 = (__int64)&qword_180392D28;
  SystemSettings::NotificationsDataModel::g_TraySettingsSingleton = &SystemSettings::NotificationsDataModel::CTraySettingsSingleton::`vftable';
  dword_180392DD4 = 0;
  byte_180392DA0 = 0;
  dword_180392DB0 = -2147418113;
  byte_180392DC0 = 0;
  xmmword_180392DC4 = 0LL;
  dword_180392D18 = 2;
  return atexit((void (__cdecl *)())SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_TraySettingsSingleton__);
}
