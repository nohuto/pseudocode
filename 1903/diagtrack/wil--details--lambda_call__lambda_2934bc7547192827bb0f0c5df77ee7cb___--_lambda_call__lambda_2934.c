/*
 * XREFs of wil::details::lambda_call__lambda_2934bc7547192827bb0f0c5df77ee7cb___::_lambda_call__lambda_2934bc7547192827bb0f0c5df77ee7cb___ @ 0x18001EE24
 * Callers:
 *     ?FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@$$CBJ$0?0@gsl@@_NPEAKPEAJ5@Z @ 0x180218670 (-FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@_W.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptStats_::_1_::dtor$2 @ 0x180218935 (_Microsoft--Diagnostics--EventTranscriptManager--FetchTranscriptStats_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_2934bc7547192827bb0f0c5df77ee7cb_::operator() @ 0x18001F3BC (_lambda_2934bc7547192827bb0f0c5df77ee7cb_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_2934bc7547192827bb0f0c5df77ee7cb___::_lambda_call__lambda_2934bc7547192827bb0f0c5df77ee7cb___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_2934bc7547192827bb0f0c5df77ee7cb_::operator()();
  }
  return result;
}
