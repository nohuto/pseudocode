/*
 * XREFs of wil::details::ScopeExitFn__lambda_de35fb6af433bb982852e4f8e4c1f684___::_ScopeExitFn__lambda_de35fb6af433bb982852e4f8e4c1f684___ @ 0x180206588
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::EnableEventTranscript_::_1_::dtor$0 @ 0x1802092AF (_Microsoft--Diagnostics--EventTranscriptManager--EnableEventTranscript_--_1_--dtor$0.c)
 * Callees:
 *     ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180207568 (-Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_de35fb6af433bb982852e4f8e4c1f684___::_ScopeExitFn__lambda_de35fb6af433bb982852e4f8e4c1f684___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::EventTranscriptManager::Cleanup(*(Microsoft::Diagnostics::EventTranscriptManager **)a1);
  }
}
