/*
 * XREFs of ??$make_unique@VScenarioManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VScenarioManager@Diagnostics@Microsoft@@U?$default_delete@VScenarioManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800709EC
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180076380 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z @ 0x1800782B4 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E1A98 (--0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::ScenarioManager,,0>(_QWORD *a1)
{
  Microsoft::Diagnostics::ScenarioManager *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::ScenarioManager *)operator new(0x458uLL);
  *a1 = Microsoft::Diagnostics::ScenarioManager::ScenarioManager(v3);
  return a1;
}
