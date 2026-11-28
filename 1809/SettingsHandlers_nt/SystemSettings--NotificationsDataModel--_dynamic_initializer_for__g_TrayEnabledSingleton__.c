/*
 * XREFs of SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TrayEnabledSingleton__ @ 0x180002550
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTrayEnabledSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800067C8 (--0CTrayEnabledSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TrayEnabledSingleton__(
        SystemSettings::NotificationsDataModel::CTrayEnabledSingleton *a1)
{
  SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::CTrayEnabledSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_TrayEnabledSingleton__);
}
