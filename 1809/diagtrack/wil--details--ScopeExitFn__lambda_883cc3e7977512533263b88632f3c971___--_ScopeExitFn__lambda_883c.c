/*
 * XREFs of wil::details::ScopeExitFn__lambda_883cc3e7977512533263b88632f3c971___::_ScopeExitFn__lambda_883cc3e7977512533263b88632f3c971___ @ 0x1800268A8
 * Callers:
 *     ?FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180209AD8 (-FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJJAEAV-$basic_st.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordPayload_::_1_::dtor$2 @ 0x180209D35 (_Microsoft--Diagnostics--EventTranscriptManager--FetchTranscriptRecordPayload_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_883cc3e7977512533263b88632f3c971_::operator() @ 0x180026F9C (_lambda_883cc3e7977512533263b88632f3c971_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_883cc3e7977512533263b88632f3c971___::_ScopeExitFn__lambda_883cc3e7977512533263b88632f3c971___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_883cc3e7977512533263b88632f3c971_::operator()();
  }
  return result;
}
