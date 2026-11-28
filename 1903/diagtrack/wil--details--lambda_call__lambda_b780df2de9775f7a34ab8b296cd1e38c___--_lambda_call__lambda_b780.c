/*
 * XREFs of wil::details::lambda_call__lambda_b780df2de9775f7a34ab8b296cd1e38c___::_lambda_call__lambda_b780df2de9775f7a34ab8b296cd1e38c___ @ 0x180211A54
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::EnableEventTranscript_::_1_::dtor$0 @ 0x180216106 (_Microsoft--Diagnostics--EventTranscriptManager--EnableEventTranscript_--_1_--dtor$0.c)
 * Callees:
 *     ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180212D78 (-Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_b780df2de9775f7a34ab8b296cd1e38c___::_lambda_call__lambda_b780df2de9775f7a34ab8b296cd1e38c___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::EventTranscriptManager::Cleanup(*(Microsoft::Diagnostics::EventTranscriptManager **)a1);
  }
}
