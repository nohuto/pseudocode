/*
 * XREFs of wil::details::lambda_call__lambda_51af295a4eaa3826ae63194b03361166___::_lambda_call__lambda_51af295a4eaa3826ae63194b03361166___ @ 0x180029280
 * Callers:
 *     ?RollbackTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180225538 (-RollbackTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::RollbackTransaction_::_1_::dtor$0 @ 0x180225612 (_Microsoft--Diagnostics--EventTranscriptManager--RollbackTransaction_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_51af295a4eaa3826ae63194b03361166_::operator() @ 0x180029940 (_lambda_51af295a4eaa3826ae63194b03361166_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_51af295a4eaa3826ae63194b03361166___::_lambda_call__lambda_51af295a4eaa3826ae63194b03361166___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_51af295a4eaa3826ae63194b03361166_::operator()();
  }
  return result;
}
