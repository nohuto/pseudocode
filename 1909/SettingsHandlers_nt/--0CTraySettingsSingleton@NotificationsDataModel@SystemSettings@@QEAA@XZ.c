/*
 * XREFs of ??0CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x18001242C
 * Callers:
 *     SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__ @ 0x180002720 (SystemSettings--NotificationsDataModel--_dynamic_initializer_for__g_TraySettingsSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::CTraySettingsSingleton(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this)
{
  __int64 *result; // rax

  dword_180368CE8 = 0;
  qword_180368CF0 = 0LL;
  word_180368D08 = 0;
  SystemSettings::NotificationsDataModel::g_TraySettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::SystemSettingsSingleton::`vftable';
  byte_180368D0A = 0;
  InitializeCriticalSectionEx(&stru_180368D10, 0, 0);
  dword_180368D38 = 0;
  InitializeCriticalSectionEx(&stru_180368D40, 0, 0);
  qword_180368D68 = 0LL;
  qword_180368D78 = 0LL;
  qword_180368D88 = 0LL;
  qword_180368D00 = (__int64)&qword_180368CF8;
  qword_180368CF8 = (__int64)&qword_180368CF8;
  SystemSettings::NotificationsDataModel::g_TraySettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTraySettingsSingleton::`vftable';
  qword_180368D94 = 0LL;
  qword_180368D9C = 0LL;
  dword_180368DA4 = 0;
  result = &SystemSettings::NotificationsDataModel::g_TraySettingsSingleton;
  byte_180368D70 = 0;
  dword_180368D80 = -2147418113;
  byte_180368D90 = 0;
  dword_180368CE8 = 2;
  return result;
}
