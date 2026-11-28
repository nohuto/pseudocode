/*
 * XREFs of ??0CTrayEnabledSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800070E0
 * Callers:
 *     SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TrayEnabledSingleton__ @ 0x180002700 (SystemSettings--NotificationsDataModel--_dynamic_initializer_for__g_TrayEnabledSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::CTrayEnabledSingleton(
        SystemSettings::NotificationsDataModel::CTrayEnabledSingleton *this)
{
  __int64 *result; // rax

  dword_180368DB8 = 0;
  qword_180368DC0 = 0LL;
  word_180368DD8 = 0;
  SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_180368DDA = 0;
  InitializeCriticalSectionEx(&stru_180368DE0, 0, 0);
  dword_180368E08 = 0;
  InitializeCriticalSectionEx(&stru_180368E10, 0, 0);
  qword_180368E38 = 0LL;
  qword_180368E48 = 0LL;
  qword_180368DD0 = (__int64)&qword_180368DC8;
  qword_180368DC8 = (__int64)&qword_180368DC8;
  SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton;
  byte_180368E40 = 0;
  dword_180368E50 = -2147418113;
  byte_180368E58 = 1;
  return result;
}
