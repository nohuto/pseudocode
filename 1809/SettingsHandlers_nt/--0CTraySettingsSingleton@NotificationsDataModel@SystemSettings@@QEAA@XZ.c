/*
 * XREFs of ??0CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x180011FCC
 * Callers:
 *     SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__ @ 0x180002570 (SystemSettings--NotificationsDataModel--_dynamic_initializer_for__g_TraySettingsSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::CTraySettingsSingleton(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this)
{
  __int64 *result; // rax

  dword_1803E2D68 = 0;
  qword_1803E2D70 = 0LL;
  word_1803E2D88 = 0;
  SystemSettings::NotificationsDataModel::g_TraySettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::SystemSettingsSingleton::`vftable';
  byte_1803E2D8A = 0;
  InitializeCriticalSectionEx(&stru_1803E2D90, 0, 0);
  dword_1803E2DB8 = 0;
  InitializeCriticalSectionEx(&stru_1803E2DC0, 0, 0);
  qword_1803E2DE8 = 0LL;
  qword_1803E2DF8 = 0LL;
  qword_1803E2E08 = 0LL;
  qword_1803E2D80 = (__int64)&qword_1803E2D78;
  qword_1803E2D78 = (__int64)&qword_1803E2D78;
  SystemSettings::NotificationsDataModel::g_TraySettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTraySettingsSingleton::`vftable';
  qword_1803E2E14 = 0LL;
  qword_1803E2E1C = 0LL;
  dword_1803E2E24 = 0;
  result = &SystemSettings::NotificationsDataModel::g_TraySettingsSingleton;
  byte_1803E2DF0 = 0;
  dword_1803E2E00 = -2147418113;
  byte_1803E2E10 = 0;
  dword_1803E2D68 = 2;
  return result;
}
