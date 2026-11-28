/*
 * XREFs of ?StartSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1800C1808
 * Callers:
 *     ?Execute@StartTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x1800176D0 (-Execute@StartTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180018210 (-Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?Execute@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x1800186A0 (-Execute@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$ch.c)
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG_K@Z @ 0x1800C0DDC (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?CheckNonParseUnderMutex@TraceManager@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x1801396B4 (-CheckNonParseUnderMutex@TraceManager@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::TraceManager::StartSlotTrace(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // ebx
  const char *v14; // r9
  int v15; // eax
  int v17; // eax
  _Mtx_t v18; // [rsp+38h] [rbp-20h] BYREF
  char v19; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v18,
    (struct _Mtx_internal_imp_t *)(a1 + 192));
  if ( !(unsigned __int8)Microsoft::Diagnostics::TraceManager::CheckNonParseUnderMutex(a1, &v18) )
  {
    v10 = wil::details::in1diag3::Return_Win32(
            retaddr,
            54LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceManager.h",
            (const char *)0xAA);
    if ( v19 )
    {
      v11 = _Mtx_unlock(v18);
      if ( v11 )
        std::_Throw_C_error(v11);
    }
    return v10;
  }
  try
  {
    v12 = *(_QWORD *)(a1 + 8LL * a2 + 16);
    v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64))(*(_QWORD *)v12 + 16LL))(
            v12,
            a3,
            a4,
            a5,
            a6);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x3D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceManager.h",
      v14);
    v10 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceManager.h",
      (const char *)0x80004005LL);
    if ( v19 )
    {
      v17 = _Mtx_unlock(v18);
      if ( v17 )
        std::_Throw_C_error(v17);
    }
    return v10;
  }
  if ( v19 )
  {
    v15 = _Mtx_unlock(v18);
    if ( v15 )
      std::_Throw_C_error(v15);
  }
  return v13;
}
