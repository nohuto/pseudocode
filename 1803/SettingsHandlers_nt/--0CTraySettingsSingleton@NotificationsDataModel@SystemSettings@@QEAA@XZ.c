/*
 * XREFs of ??0CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800121D0
 * Callers:
 *     SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__ @ 0x180002250 (SystemSettings--NotificationsDataModel--_dynamic_initializer_for__g_TraySettingsSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::CTraySettingsSingleton(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this)
{
  __int64 *result; // rax

  dword_180465998 = 0;
  qword_1804659A0 = 0LL;
  word_1804659B8 = 0;
  SystemSettings::NotificationsDataModel::g_TraySettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::SystemSettingsSingleton::`vftable';
  byte_1804659BA = 0;
  InitializeCriticalSectionEx(&stru_1804659C0, 0, 0);
  dword_1804659E8 = 0;
  InitializeCriticalSectionEx(&stru_1804659F0, 0, 0);
  qword_180465A18 = 0LL;
  qword_180465A28 = 0LL;
  qword_180465A38 = 0LL;
  qword_1804659B0 = (__int64)&qword_1804659A8;
  qword_1804659A8 = (__int64)&qword_1804659A8;
  SystemSettings::NotificationsDataModel::g_TraySettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTraySettingsSingleton::`vftable';
  qword_180465A44 = 0LL;
  qword_180465A4C = 0LL;
  dword_180465A54 = 0;
  result = &SystemSettings::NotificationsDataModel::g_TraySettingsSingleton;
  byte_180465A20 = 0;
  dword_180465A30 = -2147418113;
  byte_180465A40 = 0;
  dword_180465998 = 2;
  return result;
}
