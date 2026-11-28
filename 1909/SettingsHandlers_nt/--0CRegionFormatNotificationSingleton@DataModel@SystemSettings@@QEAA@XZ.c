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

  dword_180369528 = 0;
  qword_180369530 = 0LL;
  word_180369548 = 0;
  SystemSettings::DataModel::g_RegionFormatNotificationSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_18036954A = 0;
  InitializeCriticalSectionEx(&stru_180369550, 0, 0);
  dword_180369578 = 0;
  InitializeCriticalSectionEx(&stru_180369580, 0, 0);
  qword_1803695A8 = 0LL;
  qword_1803695B8 = 0LL;
  qword_180369540 = (__int64)&qword_180369538;
  qword_180369538 = (__int64)&qword_180369538;
  byte_1803695B0 = 0;
  SystemSettings::DataModel::g_RegionFormatNotificationSingleton = &SystemSettings::DataModel::CRegionFormatNotificationSingleton::`vftable';
  dword_1803695C0 = -2147418113;
  InitializeCriticalSectionEx(&stru_1803695C8, 0, 0);
  result = &SystemSettings::DataModel::g_RegionFormatNotificationSingleton;
  byte_1803695F0 = 0;
  return result;
}
