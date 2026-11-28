/*
 * XREFs of ??0SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x180012124
 * Callers:
 *     SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_SystemSettingsSingleton__ @ 0x180002270 (SystemSettings--NotificationsDataModel--_dynamic_initializer_for__g_SystemSettingsSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::NotificationsDataModel::SystemSettingsSingleton::SystemSettingsSingleton(
        SystemSettings::NotificationsDataModel::SystemSettingsSingleton *this)
{
  __int64 *result; // rax

  dword_180465B18 = 0;
  qword_180465B20 = 0LL;
  word_180465B38 = 0;
  SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::SystemSettingsSingleton::`vftable';
  byte_180465B3A = 0;
  InitializeCriticalSectionEx(&stru_180465B40, 0, 0);
  dword_180465B68 = 0;
  InitializeCriticalSectionEx(&stru_180465B70, 0, 0);
  qword_180465B98 = 0LL;
  qword_180465BA8 = 0LL;
  qword_180465B30 = (__int64)&qword_180465B28;
  qword_180465B28 = (__int64)&qword_180465B28;
  SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::SystemSettingsSingleton::`vftable';
  result = &SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton;
  byte_180465BA0 = 0;
  dword_180465BB0 = -2147418113;
  return result;
}
