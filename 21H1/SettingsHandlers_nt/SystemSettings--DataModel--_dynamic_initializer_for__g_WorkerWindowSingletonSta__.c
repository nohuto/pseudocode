/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonSta__ @ 0x180007F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonSta__()
{
  InitializeCriticalSectionEx(&stru_180395330, 0, 0);
  dword_180395358 = 0;
  InitializeCriticalSectionEx(&stru_180395360, 0, 0);
  qword_180395388 = 0LL;
  qword_180395398 = 0LL;
  hWnd = 0LL;
  qword_1803953B8 = 0LL;
  qword_180395320 = (__int64)&qword_180395318;
  qword_180395318 = (__int64)&qword_180395318;
  SystemSettings::DataModel::g_WorkerWindowSingletonSta = &SystemSettings::DataModel::CWorkerWindowSingleton::`vftable';
  byte_180395390 = 0;
  LODWORD(dword_1803953A0) = -2147418113;
  dword_1803953B0 = 8;
  dword_180395308 = 4;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonSta__);
}
