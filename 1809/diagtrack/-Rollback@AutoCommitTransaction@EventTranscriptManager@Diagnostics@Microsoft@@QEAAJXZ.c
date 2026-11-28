/*
 * XREFs of ?Rollback@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18020EF18
 * Callers:
 *     wil::details::ScopeExitFn__lambda_d8842cadec3177c8e18e1b82b16d33f7___::_ScopeExitFn__lambda_d8842cadec3177c8e18e1b82b16d33f7___ @ 0x180026968 (wil--details--ScopeExitFn__lambda_d8842cadec3177c8e18e1b82b16d33f7___--_ScopeExitFn__lambda_d884.c)
 *     wil::details::ScopeExitFn__lambda_fc2ab7652896d0043bf6df387460315d___::_ScopeExitFn__lambda_fc2ab7652896d0043bf6df387460315d___ @ 0x180026A08 (wil--details--ScopeExitFn__lambda_fc2ab7652896d0043bf6df387460315d___--_ScopeExitFn__lambda_fc2a.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RollbackTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020EF64 (-RollbackTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Rollback(
        Microsoft::Diagnostics::EventTranscriptManager **this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Microsoft::Diagnostics::EventTranscriptManager::RollbackTransaction(*this);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      226LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
      (const char *)(unsigned int)v2);
  result = v3;
  *((_BYTE *)this + 8) = 0;
  return result;
}
