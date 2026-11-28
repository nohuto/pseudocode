/*
 * XREFs of wil::details::lambda_call__lambda_4b36af30e7366eb31993a17629aab00d___::_lambda_call__lambda_4b36af30e7366eb31993a17629aab00d___ @ 0x18001EEE4
 * Callers:
 *     ?TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18022124C (-TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::TruncateHistory_::_1_::dtor$0 @ 0x1802213BD (_Microsoft--Diagnostics--EventTranscriptManager--TruncateHistory_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_4b36af30e7366eb31993a17629aab00d_::operator() @ 0x18001F52C (_lambda_4b36af30e7366eb31993a17629aab00d_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_4b36af30e7366eb31993a17629aab00d___::_lambda_call__lambda_4b36af30e7366eb31993a17629aab00d___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_4b36af30e7366eb31993a17629aab00d_::operator()();
  }
  return result;
}
