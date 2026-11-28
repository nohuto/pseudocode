/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_AppsFolderNotificationSingleton__ @ 0x180007DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_AppsFolderNotificationSingleton__()
{
  InitializeCriticalSectionEx(&stru_18039B300, 0, 0);
  dword_18039B328 = 0;
  InitializeCriticalSectionEx(&stru_18039B330, 0, 0);
  qword_18039B358 = 0LL;
  qword_18039B368 = 0LL;
  dword_18039B398 = 0;
  qword_18039B2F0 = (__int64)&qword_18039B2E8;
  qword_18039B2E8 = (__int64)&qword_18039B2E8;
  qword_18039B390 = 0LL;
  qword_18039B388 = (__int64)&qword_18039B380;
  qword_18039B380 = (__int64)&qword_18039B380;
  SystemSettings::DataModel::g_AppsFolderNotificationSingleton = &SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_18039B378 = (__int64)&SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  byte_18039B360 = 0;
  dword_18039B370 = -2147418113;
  dword_18039B2D8 = 4;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_AppsFolderNotificationSingleton__);
}
