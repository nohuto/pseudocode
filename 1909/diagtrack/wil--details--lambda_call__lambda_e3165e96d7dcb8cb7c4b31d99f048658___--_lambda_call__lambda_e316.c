/*
 * XREFs of wil::details::lambda_call__lambda_e3165e96d7dcb8cb7c4b31d99f048658___::_lambda_call__lambda_e3165e96d7dcb8cb7c4b31d99f048658___ @ 0x180029440
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::DecodeEventPayload_::_1_::dtor$2 @ 0x18002A647 (_Microsoft--Diagnostics--EventTranscriptManager--DecodeEventPayload_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_e3165e96d7dcb8cb7c4b31d99f048658_::operator() @ 0x180029ED8 (_lambda_e3165e96d7dcb8cb7c4b31d99f048658_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_e3165e96d7dcb8cb7c4b31d99f048658___::_lambda_call__lambda_e3165e96d7dcb8cb7c4b31d99f048658___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_e3165e96d7dcb8cb7c4b31d99f048658_::operator()();
  }
  return result;
}
