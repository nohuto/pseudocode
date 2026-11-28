/*
 * XREFs of ?PreExecutionChecks@StopTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18028CAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18021531C (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x180215538 (-HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StopTraceActionDef::PreExecutionChecks(_QWORD *a1, __int64 a2, _WORD **a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  struct _GUID *OwnerScenarioId; // rax
  __int64 v9; // rcx
  _WORD *i; // rax
  struct _Mtx_internal_imp_t *v11[2]; // [rsp+20h] [rbp-38h] BYREF
  struct _GUID v12; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v11[0] = *((struct _Mtx_internal_imp_t **)*(&xmmword_180380830 + 1) + 2);
  v11[1] = (Microsoft::Diagnostics::EscalationEngine *)((char *)*(&xmmword_180380830 + 1) + 272);
  if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::HasHitWprErrorOnStartThisBoot(v11, a1 + 15) )
  {
    v5 = -2017124349;
    v6 = 34LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
      (const char *)v5);
    return v5;
  }
  OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(v11, &v12);
  v9 = a1[13] - *(_QWORD *)&OwnerScenarioId->Data1;
  if ( !v9 )
    v9 = a1[14] - *(_QWORD *)OwnerScenarioId->Data4;
  if ( v9 )
  {
    for ( i = *a3; i != a3[1]; ++i )
    {
      if ( *i == 24 || *i == 30 )
        return 0LL;
    }
    v5 = -2017128435;
    v6 = 54LL;
    goto LABEL_3;
  }
  return 0LL;
}
