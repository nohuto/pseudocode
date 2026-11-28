/*
 * XREFs of wil::details::ScopeExitFn__lambda_5b69d879e4d1d268af377bf29518664a___::_ScopeExitFn__lambda_5b69d879e4d1d268af377bf29518664a___ @ 0x1801AAEE8
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchKnownTags_::_1_::dtor$1 @ 0x1801AEBA8 (_Microsoft--Diagnostics--EventTranscriptManager--FetchKnownTags_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_5b69d879e4d1d268af377bf29518664a_::operator() @ 0x1801AB7FC (_lambda_5b69d879e4d1d268af377bf29518664a_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_5b69d879e4d1d268af377bf29518664a___::_ScopeExitFn__lambda_5b69d879e4d1d268af377bf29518664a___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_5b69d879e4d1d268af377bf29518664a_::operator()();
  }
  return result;
}
