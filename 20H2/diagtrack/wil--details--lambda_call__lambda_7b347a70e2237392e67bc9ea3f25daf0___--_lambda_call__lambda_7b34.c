/*
 * XREFs of wil::details::lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___::_lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___ @ 0x1802585A4
 * Callers:
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x18025A048 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DecodeEventPayload_::_1_::dtor$2 @ 0x1802C8D5E (_Microsoft--Diagnostics--EventTranscriptManager--DecodeEventPayload_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_7b347a70e2237392e67bc9ea3f25daf0_::operator() @ 0x180258B7C (_lambda_7b347a70e2237392e67bc9ea3f25daf0_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___::_lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_7b347a70e2237392e67bc9ea3f25daf0_::operator()();
  }
  return result;
}
