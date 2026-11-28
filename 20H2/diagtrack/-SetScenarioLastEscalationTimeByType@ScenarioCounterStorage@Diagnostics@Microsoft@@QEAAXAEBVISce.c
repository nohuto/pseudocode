/*
 * XREFs of ?SetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@_K@Z @ 0x1801085CC
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x180107E00 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x180029018 (-GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@A.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::SetScenarioLastEscalationTimeByType(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3,
        __int64 a4)
{
  int v5; // ebx
  std::_Mutex_base *v8; // r14
  const struct _GUID *v9; // rax
  struct Microsoft::Diagnostics::ScenarioCounters *ScenarioCounters; // rax

  v5 = a3;
  v8 = (std::_Mutex_base *)(a1 + 8);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  v9 = (const struct _GUID *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL))(a2);
  ScenarioCounters = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounters(
                       (Microsoft::Diagnostics::ScenarioCounterStorage *)a1,
                       v9);
  if ( v5 == 252 )
  {
    *((_QWORD *)ScenarioCounters + 5) = a4;
  }
  else if ( v5 == 253 )
  {
    *((_QWORD *)ScenarioCounters + 4) = a4;
  }
  std::_Mutex_base::unlock(v8);
}
