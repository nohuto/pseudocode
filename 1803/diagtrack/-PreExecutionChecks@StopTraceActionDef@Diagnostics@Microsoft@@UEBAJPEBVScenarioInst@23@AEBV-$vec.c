/*
 * XREFs of ?PreExecutionChecks@StopTraceActionDef@Diagnostics@Microsoft@@UEBAJPEBVScenarioInst@23@AEBV?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801DBD20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18013C220 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBAJAEB_K@Z @ 0x18013C5E0 (-HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBAJAEB_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StopTraceActionDef::PreExecutionChecks(__int64 a1, __int64 a2, _WORD **a3)
{
  int HasHitWprErrorOnStartThisBoot; // ebx
  __int64 v6; // rdx
  struct _GUID *OwnerScenarioId; // rax
  __int64 v8; // rcx
  _WORD *i; // rax
  struct _Mtx_internal_imp_t *v11[2]; // [rsp+20h] [rbp-38h] BYREF
  struct _GUID v12; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v11[0] = *((struct _Mtx_internal_imp_t **)*(&xmmword_1802D6838 + 1) + 2);
  v11[1] = (Microsoft::Diagnostics::EscalationEngine *)((char *)*(&xmmword_1802D6838 + 1) + 192);
  HasHitWprErrorOnStartThisBoot = Microsoft::Diagnostics::TraceSlotSafeWrapper::HasHitWprErrorOnStartThisBoot(
                                    v11,
                                    (const unsigned __int64 *)(a1 + 136));
  if ( HasHitWprErrorOnStartThisBoot >= 0 )
  {
    OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(v11, &v12);
    v8 = *(_QWORD *)(a1 + 120) - *(_QWORD *)&OwnerScenarioId->Data1;
    if ( !v8 )
      v8 = *(_QWORD *)(a1 + 128) - *(_QWORD *)OwnerScenarioId->Data4;
    if ( !v8 )
      return 0LL;
    for ( i = *a3; i != a3[1]; ++i )
    {
      if ( *i == 18 || *i == 21 )
        return 0LL;
    }
    HasHitWprErrorOnStartThisBoot = -2017128435;
    v6 = 59LL;
  }
  else
  {
    v6 = 39LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
    (const char *)(unsigned int)HasHitWprErrorOnStartThisBoot);
  return (unsigned int)HasHitWprErrorOnStartThisBoot;
}
