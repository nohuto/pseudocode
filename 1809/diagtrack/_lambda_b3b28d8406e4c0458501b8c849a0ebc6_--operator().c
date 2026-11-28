/*
 * XREFs of _lambda_b3b28d8406e4c0458501b8c849a0ebc6_::operator() @ 0x1800270A4
 * Callers:
 *     wil::details::ScopeExitFn__lambda_b3b28d8406e4c0458501b8c849a0ebc6___::_ScopeExitFn__lambda_b3b28d8406e4c0458501b8c849a0ebc6___ @ 0x180026908 (wil--details--ScopeExitFn__lambda_b3b28d8406e4c0458501b8c849a0ebc6___--_ScopeExitFn__lambda_b3b2.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18020FBC8 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

void __fastcall lambda_b3b28d8406e4c0458501b8c849a0ebc6_::operator()(
        Microsoft::Diagnostics::EventTranscriptManager **a1)
{
  int v2; // eax
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)*a1 + 7) + 616LL))(*((_QWORD *)*a1 + 191));
  v3 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(*a1, v2);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1224LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v3);
}
