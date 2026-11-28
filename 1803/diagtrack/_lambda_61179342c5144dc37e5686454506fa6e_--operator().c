/*
 * XREFs of _lambda_61179342c5144dc37e5686454506fa6e_::operator() @ 0x1801AB850
 * Callers:
 *     wil::details::ScopeExitFn__lambda_61179342c5144dc37e5686454506fa6e___::_ScopeExitFn__lambda_61179342c5144dc37e5686454506fa6e___ @ 0x1801AAF00 (wil--details--ScopeExitFn__lambda_61179342c5144dc37e5686454506fa6e___--_ScopeExitFn__lambda_6117.c)
 *     ?FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJPEBGAEAV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x1801AE6B4 (-FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJPEBGAEAV-$vector@JV-$allocato.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x1801B3E48 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

void __fastcall lambda_61179342c5144dc37e5686454506fa6e_::operator()(
        Microsoft::Diagnostics::EventTranscriptManager **a1)
{
  int v2; // eax
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)*a1 + 6) + 616LL))(*((_QWORD *)*a1 + 218));
  v3 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(*a1, v2);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      583LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v3);
}
