/*
 * XREFs of wil::details::ScopeExitFn__lambda_0579922957168ea35e321edb53a80771___::_ScopeExitFn__lambda_0579922957168ea35e321edb53a80771___ @ 0x180026748
 * Callers:
 *     ?CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180206EE4 (-CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::CacheGroupIds_::_1_::dtor$0 @ 0x1802071FC (_Microsoft--Diagnostics--EventTranscriptManager--CacheGroupIds_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_0579922957168ea35e321edb53a80771_::operator() @ 0x180026A48 (_lambda_0579922957168ea35e321edb53a80771_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_0579922957168ea35e321edb53a80771___::_ScopeExitFn__lambda_0579922957168ea35e321edb53a80771___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_0579922957168ea35e321edb53a80771_::operator()();
  }
  return result;
}
