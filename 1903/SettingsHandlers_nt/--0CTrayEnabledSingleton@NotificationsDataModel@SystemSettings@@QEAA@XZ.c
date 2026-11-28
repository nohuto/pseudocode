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

  dword_180367DB8 = 0;
  qword_180367DC0 = 0LL;
  word_180367DD8 = 0;
  SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_180367DDA = 0;
  InitializeCriticalSectionEx(&stru_180367DE0, 0, 0);
  dword_180367E08 = 0;
  InitializeCriticalSectionEx(&stru_180367E10, 0, 0);
  qword_180367E38 = 0LL;
  qword_180367E48 = 0LL;
  qword_180367DD0 = (__int64)&qword_180367DC8;
  qword_180367DC8 = (__int64)&qword_180367DC8;
  SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton;
  byte_180367E40 = 0;
  dword_180367E50 = -2147418113;
  byte_180367E58 = 1;
  return result;
}
