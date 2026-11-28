/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonMta__ @ 0x180007ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonMta__()
{
  InitializeCriticalSectionEx(&stru_1803962A0, 0, 0);
  dword_1803962C8 = 0;
  InitializeCriticalSectionEx(&stru_1803962D0, 0, 0);
  qword_1803962F8 = 0LL;
  qword_180396308 = 0LL;
  hwnd = 0LL;
  qword_180396328 = 0LL;
  qword_180396290 = (__int64)&qword_180396288;
  qword_180396288 = (__int64)&qword_180396288;
  SystemSettings::DataModel::g_WorkerWindowSingletonMta = &SystemSettings::DataModel::CWorkerWindowSingleton::`vftable';
  byte_180396300 = 0;
  dword_180396310 = -2147418113;
  dword_180396320 = 4096;
  dword_180396278 = 4;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonMta__);
}
