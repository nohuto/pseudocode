/*
 * XREFs of ?CanScenarioReportByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x180101608
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800FA624 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18010152C (-CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@.c)
 *     ?CanScenarioReportCompleteOrFail@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x18010173C (-CanScenarioReportCompleteOrFail@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenar.c)
 *     ?GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x180101EBC (-GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@A.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioReportByType(
        __int64 a1,
        const struct Microsoft::Diagnostics::IScenarioDef *a2,
        unsigned __int8 a3)
{
  __int64 v6; // rdx
  __int64 v7; // rbp
  bool v8; // di
  unsigned int v10; // r15d
  const struct _GUID *v11; // rax
  struct Microsoft::Diagnostics::ScenarioCounters *ScenarioCounters; // rax
  int v13; // eax
  _Mtx_t v14; // [rsp+28h] [rbp-30h] BYREF
  char v15; // [rsp+30h] [rbp-28h]

  v7 = 4LL;
  v8 = 1;
  if ( (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 192LL))(a2)
    && (unsigned __int8)(a3 + 4) <= 1u
    && !Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByType(a1, a2, a3)
    || a3 == 0xFB
    && !Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioReportCompleteOrFail(
          (Microsoft::Diagnostics::ScenarioCounterStorage *)a1,
          a2) )
  {
    return 0;
  }
  LOBYTE(v6) = a3;
  v10 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)a2 + 88LL))(
          a2,
          v6);
  if ( v10 != -1 )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v14,
      (struct _Mtx_internal_imp_t *)(a1 + 8));
    v11 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 16LL))(a2);
    ScenarioCounters = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounters(
                         (Microsoft::Diagnostics::ScenarioCounterStorage *)a1,
                         v11);
    switch ( a3 )
    {
      case 0xFBu:
        v7 = 8LL;
        break;
      case 0xFCu:
        v7 = 12LL;
        break;
      case 0xFDu:
        break;
      default:
        goto LABEL_15;
    }
    v8 = *(_DWORD *)((char *)ScenarioCounters + v7) < v10;
LABEL_15:
    if ( v15 )
    {
      v13 = _Mtx_unlock(v14);
      if ( v13 )
        std::_Throw_C_error(v13);
    }
  }
  return v8;
}
