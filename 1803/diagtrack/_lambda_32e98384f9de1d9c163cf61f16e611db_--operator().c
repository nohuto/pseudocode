/*
 * XREFs of _lambda_32e98384f9de1d9c163cf61f16e611db_::operator() @ 0x1801AB4C0
 * Callers:
 *     wil::details::ScopeExitFn__lambda_32e98384f9de1d9c163cf61f16e611db___::_ScopeExitFn__lambda_32e98384f9de1d9c163cf61f16e611db___ @ 0x1801AAE58 (wil--details--ScopeExitFn__lambda_32e98384f9de1d9c163cf61f16e611db___--_ScopeExitFn__lambda_32e9.c)
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B38E0 (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x1801B3E48 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

void __fastcall lambda_32e98384f9de1d9c163cf61f16e611db_::operator()(
        Microsoft::Diagnostics::EventTranscriptManager **a1)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)*a1 + 6) + 616LL))(*((_QWORD *)*a1 + 195));
  v3 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(*a1, v2);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2357LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v3);
  v4 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)*a1 + 6) + 616LL))(*((_QWORD *)*a1 + 196));
  v5 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(*a1, v4);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2358LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v5);
}
