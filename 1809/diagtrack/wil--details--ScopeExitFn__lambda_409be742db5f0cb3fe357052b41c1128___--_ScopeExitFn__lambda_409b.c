/*
 * XREFs of wil::details::ScopeExitFn__lambda_409be742db5f0cb3fe357052b41c1128___::_ScopeExitFn__lambda_409be742db5f0cb3fe357052b41c1128___ @ 0x1800267A8
 * Callers:
 *     ?DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180208E88 (-DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoTrimStore_::_1_::dtor$0 @ 0x180209154 (_Microsoft--Diagnostics--EventTranscriptManager--DoTrimStore_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_409be742db5f0cb3fe357052b41c1128_::operator() @ 0x180026B50 (_lambda_409be742db5f0cb3fe357052b41c1128_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_409be742db5f0cb3fe357052b41c1128___::_ScopeExitFn__lambda_409be742db5f0cb3fe357052b41c1128___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_409be742db5f0cb3fe357052b41c1128_::operator()();
  }
  return result;
}
