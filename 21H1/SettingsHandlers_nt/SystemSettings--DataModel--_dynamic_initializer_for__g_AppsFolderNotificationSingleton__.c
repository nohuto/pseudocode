/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_AppsFolderNotificationSingleton__ @ 0x180007DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_AppsFolderNotificationSingleton__()
{
  InitializeCriticalSectionEx(&stru_180395190, 0, 0);
  dword_1803951B8 = 0;
  InitializeCriticalSectionEx(&stru_1803951C0, 0, 0);
  qword_1803951E8 = 0LL;
  qword_1803951F8 = 0LL;
  dword_180395228 = 0;
  qword_180395180 = (__int64)&qword_180395178;
  qword_180395178 = (__int64)&qword_180395178;
  qword_180395220 = 0LL;
  qword_180395218 = (__int64)&qword_180395210;
  qword_180395210 = (__int64)&qword_180395210;
  SystemSettings::DataModel::g_AppsFolderNotificationSingleton = &SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_180395208 = (__int64)&SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  byte_1803951F0 = 0;
  dword_180395200 = -2147418113;
  dword_180395168 = 4;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_AppsFolderNotificationSingleton__);
}
