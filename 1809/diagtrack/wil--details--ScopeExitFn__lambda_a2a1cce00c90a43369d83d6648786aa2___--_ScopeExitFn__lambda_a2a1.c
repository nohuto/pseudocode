/*
 * XREFs of wil::details::ScopeExitFn__lambda_a2a1cce00c90a43369d83d6648786aa2___::_ScopeExitFn__lambda_a2a1cce00c90a43369d83d6648786aa2___ @ 0x1800268E8
 * Callers:
 *     ?TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020F7DC (-TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::TruncateHistory_::_1_::dtor$0 @ 0x18020F916 (_Microsoft--Diagnostics--EventTranscriptManager--TruncateHistory_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_a2a1cce00c90a43369d83d6648786aa2_::operator() @ 0x18002704C (_lambda_a2a1cce00c90a43369d83d6648786aa2_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_a2a1cce00c90a43369d83d6648786aa2___::_ScopeExitFn__lambda_a2a1cce00c90a43369d83d6648786aa2___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_a2a1cce00c90a43369d83d6648786aa2_::operator()();
  }
  return result;
}
