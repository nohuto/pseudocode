/*
 * XREFs of SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__ @ 0x180002250
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800121D0 (--0CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *a1)
{
  SystemSettings::NotificationsDataModel::CTraySettingsSingleton::CTraySettingsSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_TraySettingsSingleton__);
}
