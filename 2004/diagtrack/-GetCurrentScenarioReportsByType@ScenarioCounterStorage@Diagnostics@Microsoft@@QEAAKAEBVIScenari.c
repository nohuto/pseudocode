/*
 * XREFs of ?GetCurrentScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18002E574
 * Callers:
 *     ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800AC9A4 (-GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEB.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1801C2624 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 * Callees:
 *     ?GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18002EA20 (-GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@A.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioReportsByType(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3)
{
  int v3; // ebx
  std::_Mutex_base *v6; // rbp
  const struct _GUID *v7; // rax
  struct Microsoft::Diagnostics::ScenarioCounters *ScenarioCounters; // rax
  unsigned int v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  char v12; // [rsp+28h] [rbp-10h]

  v3 = a3;
  v6 = (std::_Mutex_base *)(a1 + 8);
  v11 = a1 + 8;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  v12 = 1;
  v7 = (const struct _GUID *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL))(a2);
  ScenarioCounters = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounters(
                       (Microsoft::Diagnostics::ScenarioCounterStorage *)a1,
                       v7);
  switch ( v3 )
  {
    case 251:
      v9 = *((_DWORD *)ScenarioCounters + 1);
      std::_Mutex_base::unlock(v6);
      return v9;
    case 252:
      v9 = *((_DWORD *)ScenarioCounters + 2);
      std::_Mutex_base::unlock(v6);
      return v9;
    case 253:
      v9 = *(_DWORD *)ScenarioCounters;
      std::_Mutex_base::unlock(v6);
      return v9;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v11);
  return 0LL;
}
