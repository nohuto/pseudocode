/*
 * XREFs of wil::details::ScopeExitFn__lambda_10620685e97acf259797d66abe1059af___::_ScopeExitFn__lambda_10620685e97acf259797d66abe1059af___ @ 0x180026768
 * Callers:
 *     ?FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@JV?$allocator@J@std@@@5@@Z @ 0x1802094D0 (-FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchEventTags_::_1_::dtor$2 @ 0x18020974B (_Microsoft--Diagnostics--EventTranscriptManager--FetchEventTags_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_10620685e97acf259797d66abe1059af_::operator() @ 0x180026AA0 (_lambda_10620685e97acf259797d66abe1059af_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_10620685e97acf259797d66abe1059af___::_ScopeExitFn__lambda_10620685e97acf259797d66abe1059af___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_10620685e97acf259797d66abe1059af_::operator()();
  }
  return result;
}
