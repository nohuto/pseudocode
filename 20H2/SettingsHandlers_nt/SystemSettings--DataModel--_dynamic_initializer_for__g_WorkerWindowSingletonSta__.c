/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonSta__ @ 0x180007F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonSta__()
{
  InitializeCriticalSectionEx(&stru_18039B4A0, 0, 0);
  dword_18039B4C8 = 0;
  InitializeCriticalSectionEx(&stru_18039B4D0, 0, 0);
  qword_18039B4F8 = 0LL;
  qword_18039B508 = 0LL;
  hWnd = 0LL;
  qword_18039B528 = 0LL;
  qword_18039B490 = (__int64)&qword_18039B488;
  qword_18039B488 = (__int64)&qword_18039B488;
  SystemSettings::DataModel::g_WorkerWindowSingletonSta = &SystemSettings::DataModel::CWorkerWindowSingleton::`vftable';
  byte_18039B500 = 0;
  LODWORD(dword_18039B510) = -2147418113;
  dword_18039B520 = 8;
  dword_18039B478 = 4;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonSta__);
}
