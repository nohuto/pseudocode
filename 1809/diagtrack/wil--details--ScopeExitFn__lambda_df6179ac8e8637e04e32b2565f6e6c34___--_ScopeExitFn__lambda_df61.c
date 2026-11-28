/*
 * XREFs of wil::details::ScopeExitFn__lambda_df6179ac8e8637e04e32b2565f6e6c34___::_ScopeExitFn__lambda_df6179ac8e8637e04e32b2565f6e6c34___ @ 0x1800269A8
 * Callers:
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N0@Z @ 0x1802092C4 (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N0@Z.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EndTransaction_::_1_::dtor$0 @ 0x1802094BB (_Microsoft--Diagnostics--EventTranscriptManager--EndTransaction_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_df6179ac8e8637e04e32b2565f6e6c34_::operator() @ 0x1800271AC (_lambda_df6179ac8e8637e04e32b2565f6e6c34_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_df6179ac8e8637e04e32b2565f6e6c34___::_ScopeExitFn__lambda_df6179ac8e8637e04e32b2565f6e6c34___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_df6179ac8e8637e04e32b2565f6e6c34_::operator()();
  }
  return result;
}
