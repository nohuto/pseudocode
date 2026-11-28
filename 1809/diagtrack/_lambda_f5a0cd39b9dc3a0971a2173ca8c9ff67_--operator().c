/*
 * XREFs of _lambda_f5a0cd39b9dc3a0971a2173ca8c9ff67_::operator() @ 0x1800272A0
 * Callers:
 *     wil::details::ScopeExitFn__lambda_f5a0cd39b9dc3a0971a2173ca8c9ff67___::_ScopeExitFn__lambda_f5a0cd39b9dc3a0971a2173ca8c9ff67___ @ 0x1800269E8 (wil--details--ScopeExitFn__lambda_f5a0cd39b9dc3a0971a2173ca8c9ff67___--_ScopeExitFn__lambda_f5a0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18020FBC8 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

void __fastcall lambda_f5a0cd39b9dc3a0971a2173ca8c9ff67_::operator()(
        Microsoft::Diagnostics::EventTranscriptManager **a1)
{
  int v2; // eax
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)*a1 + 7) + 616LL))(*((_QWORD *)*a1 + 230));
  v3 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(*a1, v2);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      551LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v3);
}
