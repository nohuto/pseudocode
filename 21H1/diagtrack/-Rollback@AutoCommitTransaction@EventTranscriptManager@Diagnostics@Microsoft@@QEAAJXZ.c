/*
 * XREFs of ?Rollback@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802611BC
 * Callers:
 *     wil::details::lambda_call__lambda_4a20bbf41cdd14c8bec5b55051545eb9___::_lambda_call__lambda_4a20bbf41cdd14c8bec5b55051545eb9___ @ 0x18025555C (wil--details--lambda_call__lambda_4a20bbf41cdd14c8bec5b55051545eb9___--_lambda_call__lambda_4a20.c)
 *     wil::details::lambda_call__lambda_f5993dd2c3324eed44dac9d679587741___::_lambda_call__lambda_f5993dd2c3324eed44dac9d679587741___ @ 0x1802555BC (wil--details--lambda_call__lambda_f5993dd2c3324eed44dac9d679587741___--_lambda_call__lambda_f599.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RollbackTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180261208 (-RollbackTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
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
      (void *)0x1C4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
      (const char *)(unsigned int)v2);
  result = v3;
  *((_BYTE *)this + 8) = 0;
  return result;
}
