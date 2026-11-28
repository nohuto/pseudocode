/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_RegionFormatNotificationSingleton__ @ 0x1800069C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_RegionFormatNotificationSingleton__()
{
  InitializeCriticalSectionEx(&stru_180394440, 0, 0);
  dword_180394468 = 0;
  InitializeCriticalSectionEx(&stru_180394470, 0, 0);
  qword_180394498 = 0LL;
  qword_1803944A8 = 0LL;
  qword_180394430 = (__int64)&qword_180394428;
  qword_180394428 = (__int64)&qword_180394428;
  byte_1803944A0 = 0;
  SystemSettings::DataModel::g_RegionFormatNotificationSingleton = &SystemSettings::DataModel::CRegionFormatNotificationSingleton::`vftable';
  dword_1803944B0 = -2147418113;
  InitializeCriticalSectionEx(&stru_1803944B8, 0, 0);
  byte_1803944E0 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_RegionFormatNotificationSingleton__);
}
