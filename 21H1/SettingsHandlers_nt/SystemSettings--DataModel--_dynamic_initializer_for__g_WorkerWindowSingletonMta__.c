/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonMta__ @ 0x180007ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonMta__()
{
  InitializeCriticalSectionEx(&stru_180395260, 0, 0);
  dword_180395288 = 0;
  InitializeCriticalSectionEx(&stru_180395290, 0, 0);
  qword_1803952B8 = 0LL;
  qword_1803952C8 = 0LL;
  hwnd = 0LL;
  qword_1803952E8 = 0LL;
  qword_180395250 = (__int64)&qword_180395248;
  qword_180395248 = (__int64)&qword_180395248;
  SystemSettings::DataModel::g_WorkerWindowSingletonMta = &SystemSettings::DataModel::CWorkerWindowSingleton::`vftable';
  byte_1803952C0 = 0;
  dword_1803952D0 = -2147418113;
  dword_1803952E0 = 4096;
  dword_180395238 = 4;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonMta__);
}
