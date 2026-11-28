/*
 * XREFs of ?PreExecutionChecks@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJPEBVScenarioInst@23@AEBV?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801D7790
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBAJAEB_K@Z @ 0x18013C5E0 (-HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBAJAEB_K@Z.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x18013C75C (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18013C8D4 (-IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBVScenarioInst@23@AEBVTraceSlotSafeWrapper@23@@Z @ 0x1801D70A4 (-EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::PreExecutionChecks(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  volatile signed __int32 *v6; // rdi
  int HasHitWprErrorOnStartThisBoot; // eax
  unsigned int v8; // ebx
  bool IsSlotOwned; // bl
  char IsSlotThrottled; // al
  __int64 v11; // rcx
  struct _Mtx_internal_imp_t *v13[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-20h] BYREF
  volatile signed __int32 *v15; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      39LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
      a4);
    __debugbreak();
  }
  v6 = *(volatile signed __int32 **)(a2 + 56);
  if ( v6 )
  {
    _InterlockedIncrement(v6 + 2);
    v6 = *(volatile signed __int32 **)(a2 + 56);
  }
  v14 = *(_QWORD *)(a2 + 48);
  v15 = v6;
  v13[0] = *((struct _Mtx_internal_imp_t **)*(&xmmword_1802D6838 + 1) + 3);
  v13[1] = (Microsoft::Diagnostics::EscalationEngine *)((char *)*(&xmmword_1802D6838 + 1) + 192);
  HasHitWprErrorOnStartThisBoot = Microsoft::Diagnostics::TraceSlotSafeWrapper::HasHitWprErrorOnStartThisBoot(
                                    v13,
                                    (const unsigned __int64 *)(a1 + 120));
  v8 = HasHitWprErrorOnStartThisBoot;
  if ( HasHitWprErrorOnStartThisBoot >= 0 )
  {
    IsSlotOwned = Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(v13, (const unsigned __int64 *)(a1 + 120));
    IsSlotThrottled = Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled(v13);
    if ( !IsSlotOwned || IsSlotThrottled )
    {
      Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::EmitNotRunningTelemetry(v11, &v14, a2, v13);
      v8 = -2017128445;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
        (const char *)0x87C51003LL);
      v6 = v15;
    }
    else
    {
      v8 = 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
      (const char *)(unsigned int)HasHitWprErrorOnStartThisBoot);
  }
  if ( v6 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v6);
  return v8;
}
