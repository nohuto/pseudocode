/*
 * XREFs of ??0CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180007328
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_RegionFormatNotificationSingleton__ @ 0x1800028C0 (SystemSettings--DataModel--_dynamic_initializer_for__g_RegionFormatNotificationSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CRegionFormatNotificationSingleton::CRegionFormatNotificationSingleton(
        SystemSettings::DataModel::CRegionFormatNotificationSingleton *this)
{
  void *result; // rax

  dword_180368528 = 0;
  qword_180368530 = 0LL;
  word_180368548 = 0;
  SystemSettings::DataModel::g_RegionFormatNotificationSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_18036854A = 0;
  InitializeCriticalSectionEx(&stru_180368550, 0, 0);
  dword_180368578 = 0;
  InitializeCriticalSectionEx(&stru_180368580, 0, 0);
  qword_1803685A8 = 0LL;
  qword_1803685B8 = 0LL;
  qword_180368540 = (__int64)&qword_180368538;
  qword_180368538 = (__int64)&qword_180368538;
  byte_1803685B0 = 0;
  SystemSettings::DataModel::g_RegionFormatNotificationSingleton = &SystemSettings::DataModel::CRegionFormatNotificationSingleton::`vftable';
  dword_1803685C0 = -2147418113;
  InitializeCriticalSectionEx(&stru_1803685C8, 0, 0);
  result = &SystemSettings::DataModel::g_RegionFormatNotificationSingleton;
  byte_1803685F0 = 0;
  return result;
}
