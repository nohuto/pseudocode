/*
 * XREFs of wil::details::ScopeExitFn__lambda_02b43e099c081b69901bcb7a5b1cad8e___::_ScopeExitFn__lambda_02b43e099c081b69901bcb7a5b1cad8e___ @ 0x1801AADF0
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptions_::_1_::dtor$1 @ 0x1801AD639 (_Microsoft--Diagnostics--EventTranscriptManager--DoAddTagDescriptions_--_1_--dtor$1.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Rollback@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801B31F4 (-Rollback@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_02b43e099c081b69901bcb7a5b1cad8e___::_ScopeExitFn__lambda_02b43e099c081b69901bcb7a5b1cad8e___(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Rollback(*(Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction **)a1);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1248LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v1);
  }
}
