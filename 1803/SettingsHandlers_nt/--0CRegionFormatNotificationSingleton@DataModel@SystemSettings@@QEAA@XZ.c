/*
 * XREFs of ??0CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180007FC4
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_RegionFormatNotificationSingleton__ @ 0x180002350 (SystemSettings--DataModel--_dynamic_initializer_for__g_RegionFormatNotificationSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CRegionFormatNotificationSingleton::CRegionFormatNotificationSingleton(
        SystemSettings::DataModel::CRegionFormatNotificationSingleton *this)
{
  void *result; // rax

  dword_180465F08 = 0;
  qword_180465F10 = 0LL;
  word_180465F28 = 0;
  SystemSettings::DataModel::g_RegionFormatNotificationSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_180465F2A = 0;
  InitializeCriticalSectionEx(&stru_180465F30, 0, 0);
  dword_180465F58 = 0;
  InitializeCriticalSectionEx(&stru_180465F60, 0, 0);
  qword_180465F88 = 0LL;
  qword_180465F98 = 0LL;
  qword_180465F20 = (__int64)&qword_180465F18;
  qword_180465F18 = (__int64)&qword_180465F18;
  byte_180465F90 = 0;
  SystemSettings::DataModel::g_RegionFormatNotificationSingleton = &SystemSettings::DataModel::CRegionFormatNotificationSingleton::`vftable';
  dword_180465FA0 = -2147418113;
  InitializeCriticalSectionEx(&stru_180465FA8, 0, 0);
  result = &SystemSettings::DataModel::g_RegionFormatNotificationSingleton;
  byte_180465FD0 = 0;
  return result;
}
