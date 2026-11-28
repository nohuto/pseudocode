/*
 * XREFs of ??0CTrayEnabledSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800067C8
 * Callers:
 *     SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TrayEnabledSingleton__ @ 0x180002550 (SystemSettings--NotificationsDataModel--_dynamic_initializer_for__g_TrayEnabledSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::CTrayEnabledSingleton(
        SystemSettings::NotificationsDataModel::CTrayEnabledSingleton *this)
{
  __int64 *result; // rax

  dword_1803E2E38 = 0;
  qword_1803E2E40 = 0LL;
  word_1803E2E58 = 0;
  SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_1803E2E5A = 0;
  InitializeCriticalSectionEx(&stru_1803E2E60, 0, 0);
  dword_1803E2E88 = 0;
  InitializeCriticalSectionEx(&stru_1803E2E90, 0, 0);
  qword_1803E2EB8 = 0LL;
  qword_1803E2EC8 = 0LL;
  qword_1803E2E50 = (__int64)&qword_1803E2E48;
  qword_1803E2E48 = (__int64)&qword_1803E2E48;
  SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton;
  byte_1803E2EC0 = 0;
  dword_1803E2ED0 = -2147418113;
  byte_1803E2ED8 = 1;
  return result;
}
