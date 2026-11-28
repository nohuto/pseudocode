/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonMta__ @ 0x180007EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonMta__()
{
  InitializeCriticalSectionEx(&stru_18039B3D0, 0, 0);
  dword_18039B3F8 = 0;
  InitializeCriticalSectionEx(&stru_18039B400, 0, 0);
  qword_18039B428 = 0LL;
  qword_18039B438 = 0LL;
  hwnd = 0LL;
  qword_18039B458 = 0LL;
  qword_18039B3C0 = (__int64)&qword_18039B3B8;
  qword_18039B3B8 = (__int64)&qword_18039B3B8;
  SystemSettings::DataModel::g_WorkerWindowSingletonMta = &SystemSettings::DataModel::CWorkerWindowSingleton::`vftable';
  byte_18039B430 = 0;
  dword_18039B440 = -2147418113;
  dword_18039B450 = 4096;
  dword_18039B3A8 = 4;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonMta__);
}
