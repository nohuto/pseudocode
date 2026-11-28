/*
 * XREFs of ?PreExecutionChecks@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJPEBVScenarioInst@23@AEBV?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801D8980
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBAJAEB_K@Z @ 0x18013C5E0 (-HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBAJAEB_K@Z.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x18013C75C (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SnapTraceActionDef::PreExecutionChecks(__int64 a1, __int64 a2, _WORD **a3)
{
  const unsigned __int64 *v3; // rsi
  int HasHitWprErrorOnStartThisBoot; // eax
  unsigned int v6; // edi
  _WORD *i; // rax
  struct _Mtx_internal_imp_t *v9[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (const unsigned __int64 *)(a1 + 128);
  v9[0] = *((struct _Mtx_internal_imp_t **)*(&xmmword_1802D6838 + 1) + 2);
  v9[1] = (Microsoft::Diagnostics::EscalationEngine *)((char *)*(&xmmword_1802D6838 + 1) + 192);
  HasHitWprErrorOnStartThisBoot = Microsoft::Diagnostics::TraceSlotSafeWrapper::HasHitWprErrorOnStartThisBoot(
                                    v9,
                                    (const unsigned __int64 *)(a1 + 128));
  v6 = HasHitWprErrorOnStartThisBoot;
  if ( HasHitWprErrorOnStartThisBoot >= 0 )
  {
    if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(v9, v3) )
    {
      return 0LL;
    }
    else
    {
      for ( i = *a3; i != a3[1]; ++i )
      {
        if ( *i == 18 || *i == 21 )
          return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)0x87C5100DLL);
      return 2277838861LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
      (const char *)(unsigned int)HasHitWprErrorOnStartThisBoot);
    return v6;
  }
}
