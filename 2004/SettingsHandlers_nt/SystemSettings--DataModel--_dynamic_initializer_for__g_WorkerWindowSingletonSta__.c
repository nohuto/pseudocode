/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonSta__ @ 0x180007F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonSta__()
{
  InitializeCriticalSectionEx(&stru_180396370, 0, 0);
  dword_180396398 = 0;
  InitializeCriticalSectionEx(&stru_1803963A0, 0, 0);
  qword_1803963C8 = 0LL;
  qword_1803963D8 = 0LL;
  hWnd = 0LL;
  qword_1803963F8 = 0LL;
  qword_180396360 = (__int64)&qword_180396358;
  qword_180396358 = (__int64)&qword_180396358;
  SystemSettings::DataModel::g_WorkerWindowSingletonSta = &SystemSettings::DataModel::CWorkerWindowSingleton::`vftable';
  byte_1803963D0 = 0;
  LODWORD(dword_1803963E0) = -2147418113;
  dword_1803963F0 = 8;
  dword_180396348 = 4;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonSta__);
}
