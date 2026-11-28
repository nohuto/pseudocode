/*
 * XREFs of ??0CTrayEnabledSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x180007DB0
 * Callers:
 *     SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TrayEnabledSingleton__ @ 0x180002230 (SystemSettings--NotificationsDataModel--_dynamic_initializer_for__g_TrayEnabledSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::CTrayEnabledSingleton(
        SystemSettings::NotificationsDataModel::CTrayEnabledSingleton *this)
{
  __int64 *result; // rax

  dword_180465A68 = 0;
  qword_180465A70 = 0LL;
  word_180465A88 = 0;
  SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_180465A8A = 0;
  InitializeCriticalSectionEx(&stru_180465A90, 0, 0);
  dword_180465AB8 = 0;
  InitializeCriticalSectionEx(&stru_180465AC0, 0, 0);
  qword_180465AE8 = 0LL;
  qword_180465AF8 = 0LL;
  qword_180465A80 = (__int64)&qword_180465A78;
  qword_180465A78 = (__int64)&qword_180465A78;
  SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton;
  byte_180465AF0 = 0;
  dword_180465B00 = -2147418113;
  byte_180465B08 = 1;
  return result;
}
