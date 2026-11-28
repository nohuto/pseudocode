/*
 * XREFs of ??0SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x180011F0C
 * Callers:
 *     SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_SystemSettingsSingleton__ @ 0x180002590 (SystemSettings--NotificationsDataModel--_dynamic_initializer_for__g_SystemSettingsSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::NotificationsDataModel::SystemSettingsSingleton::SystemSettingsSingleton(
        SystemSettings::NotificationsDataModel::SystemSettingsSingleton *this)
{
  __int64 *result; // rax

  dword_1803E2EE8 = 0;
  qword_1803E2EF0 = 0LL;
  word_1803E2F08 = 0;
  SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::SystemSettingsSingleton::`vftable';
  byte_1803E2F0A = 0;
  InitializeCriticalSectionEx(&stru_1803E2F10, 0, 0);
  dword_1803E2F38 = 0;
  InitializeCriticalSectionEx(&stru_1803E2F40, 0, 0);
  qword_1803E2F68 = 0LL;
  qword_1803E2F78 = 0LL;
  qword_1803E2F00 = (__int64)&qword_1803E2EF8;
  qword_1803E2EF8 = (__int64)&qword_1803E2EF8;
  SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::SystemSettingsSingleton::`vftable';
  result = &SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton;
  byte_1803E2F70 = 0;
  dword_1803E2F80 = -2147418113;
  return result;
}
