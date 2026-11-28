/*
 * XREFs of ??0CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x18001237C
 * Callers:
 *     SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__ @ 0x180002720 (SystemSettings--NotificationsDataModel--_dynamic_initializer_for__g_TraySettingsSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::CTraySettingsSingleton(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this)
{
  __int64 *result; // rax

  dword_180367CE8 = 0;
  qword_180367CF0 = 0LL;
  word_180367D08 = 0;
  SystemSettings::NotificationsDataModel::g_TraySettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::SystemSettingsSingleton::`vftable';
  byte_180367D0A = 0;
  InitializeCriticalSectionEx(&stru_180367D10, 0, 0);
  dword_180367D38 = 0;
  InitializeCriticalSectionEx(&stru_180367D40, 0, 0);
  qword_180367D68 = 0LL;
  qword_180367D78 = 0LL;
  qword_180367D88 = 0LL;
  qword_180367D00 = (__int64)&qword_180367CF8;
  qword_180367CF8 = (__int64)&qword_180367CF8;
  SystemSettings::NotificationsDataModel::g_TraySettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTraySettingsSingleton::`vftable';
  qword_180367D94 = 0LL;
  qword_180367D9C = 0LL;
  dword_180367DA4 = 0;
  result = &SystemSettings::NotificationsDataModel::g_TraySettingsSingleton;
  byte_180367D70 = 0;
  dword_180367D80 = -2147418113;
  byte_180367D90 = 0;
  dword_180367CE8 = 2;
  return result;
}
