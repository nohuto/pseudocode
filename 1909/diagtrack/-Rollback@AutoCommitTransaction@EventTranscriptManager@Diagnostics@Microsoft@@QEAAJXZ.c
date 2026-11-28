/*
 * XREFs of ?Rollback@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802254EC
 * Callers:
 *     wil::details::lambda_call__lambda_4a5d0dce301acea06103bbb3fdf3c192___::_lambda_call__lambda_4a5d0dce301acea06103bbb3fdf3c192___ @ 0x180029200 (wil--details--lambda_call__lambda_4a5d0dce301acea06103bbb3fdf3c192___--_lambda_call__lambda_4a5d.c)
 *     wil::details::lambda_call__lambda_a0a94e30fbab91f017d9f0eb17de75cd___::_lambda_call__lambda_a0a94e30fbab91f017d9f0eb17de75cd___ @ 0x180029360 (wil--details--lambda_call__lambda_a0a94e30fbab91f017d9f0eb17de75cd___--_lambda_call__lambda_a0a9.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RollbackTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180225538 (-RollbackTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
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
      377LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
      (const char *)(unsigned int)v2);
  result = v3;
  *((_BYTE *)this + 8) = 0;
  return result;
}
