/*
 * XREFs of ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18018E198
 * Callers:
 *     ?IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0005@@@Z @ 0x1800DF248 (-IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDI.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z @ 0x1800E1218 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z.c)
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W_K@Z @ 0x1800E2738 (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W_K@Z.c)
 *     ?StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJXZ @ 0x1800E3540 (-StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBVScenarioInst@23@AEBVTraceSlotSafeWrapper@23@@Z @ 0x18026AAC4 (-EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr.c)
 *     _lambda_fecd60d827f273ba21603a512be1af97_::operator() @ 0x18026C8C4 (_lambda_fecd60d827f273ba21603a512be1af97_--operator().c)
 *     ?Execute@StopTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802708E0 (-Execute@StopTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?PreExecutionChecks@StopTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180271320 (-PreExecutionChecks@StopTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV-$vec.c)
 *     ?Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802718C0 (-Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180273B10 (-Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
struct _GUID *__fastcall Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
        struct _Mtx_internal_imp_t **this,
        struct _GUID *__return_ptr retstr)
{
  int v4; // eax
  const char *v5; // r9
  int v7; // eax
  _Mtx_t v8; // [rsp+28h] [rbp-20h] BYREF
  char v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v8, this[1]);
  *retstr = *(struct _GUID *)((char *)*this + 8);
  if ( v9 )
  {
    v4 = _Mtx_unlock(v8);
    if ( v4 )
    {
      try
      {
        std::_Throw_C_error(v4);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0xD0,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslotsafewrapper.cpp",
          v5);
        *retstr = GUID_NULL;
        if ( v9 )
        {
          v7 = _Mtx_unlock(v8);
          if ( v7 )
            std::_Throw_C_error(v7);
        }
        return retstr;
      }
    }
  }
  return retstr;
}
