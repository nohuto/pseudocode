/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_RegionFormatNotificationSingleton__ @ 0x1800069B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_RegionFormatNotificationSingleton__()
{
  InitializeCriticalSectionEx(&stru_180399570, 0, 0);
  dword_180399598 = 0;
  InitializeCriticalSectionEx(&stru_1803995A0, 0, 0);
  qword_1803995C8 = 0LL;
  qword_1803995D8 = 0LL;
  qword_180399560 = (__int64)&qword_180399558;
  qword_180399558 = (__int64)&qword_180399558;
  byte_1803995D0 = 0;
  SystemSettings::DataModel::g_RegionFormatNotificationSingleton = &SystemSettings::DataModel::CRegionFormatNotificationSingleton::`vftable';
  dword_1803995E0 = -2147418113;
  InitializeCriticalSectionEx(&stru_1803995E8, 0, 0);
  byte_180399610 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_RegionFormatNotificationSingleton__);
}
