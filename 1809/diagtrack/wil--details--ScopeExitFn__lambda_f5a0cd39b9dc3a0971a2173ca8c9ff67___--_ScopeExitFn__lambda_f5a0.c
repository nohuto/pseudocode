/*
 * XREFs of wil::details::ScopeExitFn__lambda_f5a0cd39b9dc3a0971a2173ca8c9ff67___::_ScopeExitFn__lambda_f5a0cd39b9dc3a0971a2173ca8c9ff67___ @ 0x1800269E8
 * Callers:
 *     ?FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18020976C (-FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchKnownTags_::_1_::dtor$2 @ 0x180209A9F (_Microsoft--Diagnostics--EventTranscriptManager--FetchKnownTags_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_f5a0cd39b9dc3a0971a2173ca8c9ff67_::operator() @ 0x1800272A0 (_lambda_f5a0cd39b9dc3a0971a2173ca8c9ff67_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_f5a0cd39b9dc3a0971a2173ca8c9ff67___::_ScopeExitFn__lambda_f5a0cd39b9dc3a0971a2173ca8c9ff67___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_f5a0cd39b9dc3a0971a2173ca8c9ff67_::operator()();
  }
  return result;
}
