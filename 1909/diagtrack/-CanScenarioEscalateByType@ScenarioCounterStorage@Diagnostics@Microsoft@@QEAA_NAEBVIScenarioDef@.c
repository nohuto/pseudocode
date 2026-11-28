/*
 * XREFs of ?CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18012EC14
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1801288E8 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x18012CFB0 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     ?CanScenarioReportByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18012ECF8 (-CanScenarioReportByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18012F7B4 (-GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@A.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByType(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 a3)
{
  _QWORD *v4; // rdi
  __int64 v6; // rax
  unsigned int v7; // esi
  const struct _GUID *v9; // rax
  struct Microsoft::Diagnostics::ScenarioCounters *ScenarioCounters; // r8
  bool v11; // bl
  __int64 v12; // rax
  int v13; // eax
  _Mtx_t v14; // [rsp+28h] [rbp-20h] BYREF
  char v15; // [rsp+30h] [rbp-18h]

  v4 = a2;
  v6 = *a2;
  LOBYTE(a2) = a3;
  v7 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *))(v6 + 160))(v4, a2);
  if ( v7 == -1 )
    return 1;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v14,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  v9 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD *))(*v4 + 72LL))(v4);
  ScenarioCounters = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounters(
                       (Microsoft::Diagnostics::ScenarioCounterStorage *)a1,
                       v9);
  if ( a3 == 252 )
  {
    v12 = 16LL;
    goto LABEL_8;
  }
  if ( a3 == 253 )
  {
    v12 = 12LL;
LABEL_8:
    v11 = *(_DWORD *)((char *)ScenarioCounters + v12) < v7;
    goto LABEL_9;
  }
  v11 = 1;
LABEL_9:
  if ( v15 )
  {
    v13 = _Mtx_unlock(v14);
    if ( v13 )
      std::_Throw_C_error(v13);
  }
  return v11;
}
