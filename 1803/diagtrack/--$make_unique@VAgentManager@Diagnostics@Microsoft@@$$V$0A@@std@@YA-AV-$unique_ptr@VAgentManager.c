/*
 * XREFs of ??$make_unique@VAgentManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAgentManager@Diagnostics@Microsoft@@U?$default_delete@VAgentManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007069C
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180076380 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z @ 0x1800782B4 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??0AgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B2F78 (--0AgentManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::AgentManager,,0>(_QWORD *a1)
{
  Microsoft::Diagnostics::AgentManager *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::AgentManager *)operator new(0x1E0uLL);
  *a1 = Microsoft::Diagnostics::AgentManager::AgentManager(v3);
  return a1;
}
