/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_RegionFormatNotificationSingleton__ @ 0x1800069C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_RegionFormatNotificationSingleton__()
{
  InitializeCriticalSectionEx(&stru_180393400, 0, 0);
  dword_180393428 = 0;
  InitializeCriticalSectionEx(&stru_180393430, 0, 0);
  qword_180393458 = 0LL;
  qword_180393468 = 0LL;
  qword_1803933F0 = (__int64)&qword_1803933E8;
  qword_1803933E8 = (__int64)&qword_1803933E8;
  byte_180393460 = 0;
  SystemSettings::DataModel::g_RegionFormatNotificationSingleton = &SystemSettings::DataModel::CRegionFormatNotificationSingleton::`vftable';
  dword_180393470 = -2147418113;
  InitializeCriticalSectionEx(&stru_180393478, 0, 0);
  byte_1803934A0 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_RegionFormatNotificationSingleton__);
}
