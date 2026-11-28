/*
 * XREFs of ?HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x18018E628
 * Callers:
 *     ?Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18026AD00 (-Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_t.c)
 *     ?PreExecutionChecks@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18026BAB0 (-PreExecutionChecks@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@A.c)
 *     ?PreExecutionChecks@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18026DE50 (-PreExecutionChecks@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV-$vec.c)
 *     ?PreExecutionChecks@StopTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180271320 (-PreExecutionChecks@StopTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV-$vec.c)
 *     ?PreExecutionChecks@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1802751C0 (-PreExecutionChecks@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x180190C7C (-HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::TraceSlotSafeWrapper::HasHitWprErrorOnStartThisBoot(
        struct _Mtx_internal_imp_t **this,
        const unsigned __int64 *a2)
{
  bool HasHitWprErrorOnStartThisBoot; // bl
  int v5; // eax
  const char *v6; // r9
  int v8; // eax
  _Mtx_t v9; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v9, this[1]);
  HasHitWprErrorOnStartThisBoot = Microsoft::Diagnostics::TraceSlot::HasHitWprErrorOnStartThisBoot(*this, a2);
  if ( v10 )
  {
    v5 = _Mtx_unlock(v9);
    if ( v5 )
    {
      try
      {
        std::_Throw_C_error(v5);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x13B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslotsafewrapper.cpp",
          v6);
        if ( v10 )
        {
          v8 = _Mtx_unlock(v9);
          if ( v8 )
            std::_Throw_C_error(v8);
        }
        return 0;
      }
    }
  }
  return HasHitWprErrorOnStartThisBoot;
}
