/*
 * XREFs of ?PreExecutionChecks@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180246300
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x180187D90 (-HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x180187F18 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SnapTraceActionDef::PreExecutionChecks(__int64 a1, __int64 a2, _WORD **a3)
{
  const unsigned __int64 *v3; // rdi
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _WORD *i; // rax
  struct _Mtx_internal_imp_t *v9[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (const unsigned __int64 *)(a1 + 112);
  v9[0] = *((struct _Mtx_internal_imp_t **)xmmword_180344FA0 + 2);
  v9[1] = (Microsoft::Diagnostics::TraceManager *)((char *)xmmword_180344FA0 + 272);
  if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::HasHitWprErrorOnStartThisBoot(
         v9,
         (const unsigned __int64 *)(a1 + 112)) )
  {
    v5 = -2017124349;
    v6 = 37LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
      (const char *)v5);
    return v5;
  }
  if ( !Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(v9, v3) )
  {
    for ( i = *a3; i != a3[1]; ++i )
    {
      if ( *i == 22 || *i == 28 )
        return 0LL;
    }
    v5 = -2017128435;
    v6 = 57LL;
    goto LABEL_3;
  }
  return 0LL;
}
