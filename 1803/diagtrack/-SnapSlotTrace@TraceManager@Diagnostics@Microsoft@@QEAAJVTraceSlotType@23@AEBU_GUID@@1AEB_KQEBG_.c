/*
 * XREFs of ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KQEBG_KAEBUSnapTraceMetadata@23@@Z @ 0x1800C0B80
 * Callers:
 *     ?Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180016AE0 (-Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@.c)
 *     ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x1800171B0 (-Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180018210 (-Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?Execute@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x1800186A0 (-Execute@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$ch.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG@Z @ 0x1800BFFE0 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG@Z.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@QEAAJJJ_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010D2BC (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@QEAAJJJ_NAEBV-$basic_string@G.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?CheckNonParseUnderMutex@TraceManager@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x1801396B4 (-CheckNonParseUnderMutex@TraceManager@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v12; // ebx
  int v13; // eax
  __int64 v14; // rcx
  unsigned int v15; // ebx
  const char *v16; // r9
  int v17; // eax
  int v19; // eax
  _Mtx_t v20; // [rsp+48h] [rbp-20h] BYREF
  char v21; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v20,
    (struct _Mtx_internal_imp_t *)(a1 + 192));
  if ( !(unsigned __int8)Microsoft::Diagnostics::TraceManager::CheckNonParseUnderMutex(a1, &v20) )
  {
    v12 = wil::details::in1diag3::Return_Win32(
            retaddr,
            78LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceManager.h",
            (const char *)0xAA);
    if ( v21 )
    {
      v13 = _Mtx_unlock(v20);
      if ( v13 )
        std::_Throw_C_error(v13);
    }
    return v12;
  }
  try
  {
    v14 = *(_QWORD *)(a1 + 8LL * a2 + 16);
    v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, __int64, __int64))(*(_QWORD *)v14 + 24LL))(
            v14,
            a3,
            a4,
            a5,
            a6,
            a7,
            a8);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x55,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceManager.h",
      v16);
    v12 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceManager.h",
      (const char *)0x80004005LL);
    if ( v21 )
    {
      v19 = _Mtx_unlock(v20);
      if ( v19 )
        std::_Throw_C_error(v19);
    }
    return v12;
  }
  if ( v21 )
  {
    v17 = _Mtx_unlock(v20);
    if ( v17 )
      std::_Throw_C_error(v17);
  }
  return v15;
}
