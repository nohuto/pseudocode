/*
 * XREFs of wil::details::lambda_call__lambda_03956fecc8d6549ab64614b0115b308a___::_lambda_call__lambda_03956fecc8d6549ab64614b0115b308a___ @ 0x180029120
 * Callers:
 *     ?VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x180226918 (-VerifyStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::VerifyStoreConfiguration_::_1_::dtor$0 @ 0x180226E73 (_Microsoft--Diagnostics--EventTranscriptManager--VerifyStoreConfiguration_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_03956fecc8d6549ab64614b0115b308a_::operator() @ 0x1800294D8 (_lambda_03956fecc8d6549ab64614b0115b308a_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_03956fecc8d6549ab64614b0115b308a___::_lambda_call__lambda_03956fecc8d6549ab64614b0115b308a___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 48) )
  {
    *(_BYTE *)(a1 + 48) = 0;
    return lambda_03956fecc8d6549ab64614b0115b308a_::operator()();
  }
  return result;
}
