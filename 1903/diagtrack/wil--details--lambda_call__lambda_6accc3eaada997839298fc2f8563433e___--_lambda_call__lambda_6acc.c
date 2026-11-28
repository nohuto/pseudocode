/*
 * XREFs of wil::details::lambda_call__lambda_6accc3eaada997839298fc2f8563433e___::_lambda_call__lambda_6accc3eaada997839298fc2f8563433e___ @ 0x18001EF64
 * Callers:
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180220F70 (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::TrimStore_::_1_::dtor$0 @ 0x180221202 (_Microsoft--Diagnostics--EventTranscriptManager--TrimStore_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_6accc3eaada997839298fc2f8563433e_::operator() @ 0x18001F6F0 (_lambda_6accc3eaada997839298fc2f8563433e_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_6accc3eaada997839298fc2f8563433e___::_lambda_call__lambda_6accc3eaada997839298fc2f8563433e___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_6accc3eaada997839298fc2f8563433e_::operator()();
  }
  return result;
}
