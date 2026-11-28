/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_AppsFolderNotificationSingleton__ @ 0x180007DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_AppsFolderNotificationSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803961D0, 0, 0);
  dword_1803961F8 = 0;
  InitializeCriticalSectionEx(&stru_180396200, 0, 0);
  qword_180396228 = 0LL;
  qword_180396238 = 0LL;
  dword_180396268 = 0;
  qword_1803961C0 = (__int64)&qword_1803961B8;
  qword_1803961B8 = (__int64)&qword_1803961B8;
  qword_180396260 = 0LL;
  qword_180396258 = (__int64)&qword_180396250;
  qword_180396250 = (__int64)&qword_180396250;
  SystemSettings::DataModel::g_AppsFolderNotificationSingleton = &SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_180396248 = (__int64)&SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  byte_180396230 = 0;
  dword_180396240 = -2147418113;
  dword_1803961A8 = 4;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_AppsFolderNotificationSingleton__);
}
