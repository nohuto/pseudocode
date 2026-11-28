/*
 * XREFs of wil::details::lambda_call__lambda_1b383cabab749fba3a456561dd35b3a4___::_lambda_call__lambda_1b383cabab749fba3a456561dd35b3a4___ @ 0x180029140
 * Callers:
 *     ?BeginTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802172AC (-BeginTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::BeginTransaction_::_1_::dtor$0 @ 0x180217397 (_Microsoft--Diagnostics--EventTranscriptManager--BeginTransaction_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_1b383cabab749fba3a456561dd35b3a4_::operator() @ 0x180029660 (_lambda_1b383cabab749fba3a456561dd35b3a4_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_1b383cabab749fba3a456561dd35b3a4___::_lambda_call__lambda_1b383cabab749fba3a456561dd35b3a4___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_1b383cabab749fba3a456561dd35b3a4_::operator()();
  }
  return result;
}
