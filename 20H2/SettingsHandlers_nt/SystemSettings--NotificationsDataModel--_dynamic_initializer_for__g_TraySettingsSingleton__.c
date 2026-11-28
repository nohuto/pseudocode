/*
 * XREFs of SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__ @ 0x180006280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__()
{
  InitializeCriticalSectionEx(&stru_180398EB0, 0, 0);
  dword_180398ED8 = 0;
  InitializeCriticalSectionEx(&stru_180398EE0, 0, 0);
  qword_180398F08 = 0LL;
  qword_180398F18 = 0LL;
  qword_180398F28 = 0LL;
  qword_180398EA0 = (__int64)&qword_180398E98;
  qword_180398E98 = (__int64)&qword_180398E98;
  SystemSettings::NotificationsDataModel::g_TraySettingsSingleton = &SystemSettings::NotificationsDataModel::CTraySettingsSingleton::`vftable';
  dword_180398F44 = 0;
  byte_180398F10 = 0;
  dword_180398F20 = -2147418113;
  byte_180398F30 = 0;
  xmmword_180398F34 = 0LL;
  dword_180398E88 = 2;
  return atexit((void (__cdecl *)())SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_TraySettingsSingleton__);
}
