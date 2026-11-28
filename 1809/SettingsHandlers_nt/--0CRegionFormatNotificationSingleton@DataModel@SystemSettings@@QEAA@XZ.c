/*
 * XREFs of ??0CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180006A10
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_RegionFormatNotificationSingleton__ @ 0x180002680 (SystemSettings--DataModel--_dynamic_initializer_for__g_RegionFormatNotificationSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CRegionFormatNotificationSingleton::CRegionFormatNotificationSingleton(
        SystemSettings::DataModel::CRegionFormatNotificationSingleton *this)
{
  void *result; // rax

  dword_1803E3428 = 0;
  qword_1803E3430 = 0LL;
  word_1803E3448 = 0;
  SystemSettings::DataModel::g_RegionFormatNotificationSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_1803E344A = 0;
  InitializeCriticalSectionEx(&stru_1803E3450, 0, 0);
  dword_1803E3478 = 0;
  InitializeCriticalSectionEx(&stru_1803E3480, 0, 0);
  qword_1803E34A8 = 0LL;
  qword_1803E34B8 = 0LL;
  qword_1803E3440 = (__int64)&qword_1803E3438;
  qword_1803E3438 = (__int64)&qword_1803E3438;
  byte_1803E34B0 = 0;
  SystemSettings::DataModel::g_RegionFormatNotificationSingleton = &SystemSettings::DataModel::CRegionFormatNotificationSingleton::`vftable';
  dword_1803E34C0 = -2147418113;
  InitializeCriticalSectionEx(&stru_1803E34C8, 0, 0);
  result = &SystemSettings::DataModel::g_RegionFormatNotificationSingleton;
  byte_1803E34F0 = 0;
  return result;
}
