/*
 * XREFs of ??0SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x18001236C
 * Callers:
 *     SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_SystemSettingsSingleton__ @ 0x180002740 (SystemSettings--NotificationsDataModel--_dynamic_initializer_for__g_SystemSettingsSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::NotificationsDataModel::SystemSettingsSingleton::SystemSettingsSingleton(
        SystemSettings::NotificationsDataModel::SystemSettingsSingleton *this)
{
  __int64 *result; // rax

  dword_180368E68 = 0;
  qword_180368E70 = 0LL;
  word_180368E88 = 0;
  SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::SystemSettingsSingleton::`vftable';
  byte_180368E8A = 0;
  InitializeCriticalSectionEx(&stru_180368E90, 0, 0);
  dword_180368EB8 = 0;
  InitializeCriticalSectionEx(&stru_180368EC0, 0, 0);
  qword_180368EE8 = 0LL;
  qword_180368EF8 = 0LL;
  qword_180368E80 = (__int64)&qword_180368E78;
  qword_180368E78 = (__int64)&qword_180368E78;
  SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::SystemSettingsSingleton::`vftable';
  result = &SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton;
  byte_180368EF0 = 0;
  dword_180368F00 = -2147418113;
  return result;
}
