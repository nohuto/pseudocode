/*
 * XREFs of wil::details::ScopeExitFn__lambda_8f9acea616b48fb911a991b11f8418d5___::_ScopeExitFn__lambda_8f9acea616b48fb911a991b11f8418d5___ @ 0x1801AAF98
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::CacheGroupIds_::_1_::dtor$0 @ 0x1801AC478 (_Microsoft--Diagnostics--EventTranscriptManager--CacheGroupIds_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_8f9acea616b48fb911a991b11f8418d5_::operator() @ 0x1801AB9E0 (_lambda_8f9acea616b48fb911a991b11f8418d5_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_8f9acea616b48fb911a991b11f8418d5___::_ScopeExitFn__lambda_8f9acea616b48fb911a991b11f8418d5___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_8f9acea616b48fb911a991b11f8418d5_::operator()();
  }
  return result;
}
