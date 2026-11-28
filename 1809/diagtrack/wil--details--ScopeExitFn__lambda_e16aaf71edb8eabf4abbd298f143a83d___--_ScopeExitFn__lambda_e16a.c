/*
 * XREFs of wil::details::ScopeExitFn__lambda_e16aaf71edb8eabf4abbd298f143a83d___::_ScopeExitFn__lambda_e16aaf71edb8eabf4abbd298f143a83d___ @ 0x1800269C8
 * Callers:
 *     ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@$$CBJ$0?0@gsl@@_NJJJAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180209D48 (-FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_str.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage_::_1_::dtor$2 @ 0x18020A1C1 (_Microsoft--Diagnostics--EventTranscriptManager--FetchTranscriptRecordsPage_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_e16aaf71edb8eabf4abbd298f143a83d_::operator() @ 0x180027204 (_lambda_e16aaf71edb8eabf4abbd298f143a83d_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_e16aaf71edb8eabf4abbd298f143a83d___::_ScopeExitFn__lambda_e16aaf71edb8eabf4abbd298f143a83d___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_e16aaf71edb8eabf4abbd298f143a83d_::operator()();
  }
  return result;
}
