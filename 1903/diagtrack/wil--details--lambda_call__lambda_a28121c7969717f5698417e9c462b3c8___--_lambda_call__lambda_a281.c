/*
 * XREFs of wil::details::lambda_call__lambda_a28121c7969717f5698417e9c462b3c8___::_lambda_call__lambda_a28121c7969717f5698417e9c462b3c8___ @ 0x18001F044
 * Callers:
 *     ?FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUGeneralEtmStats@123@@Z @ 0x180216FEC (-FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@_W.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchGeneralEtmStats_::_1_::dtor$2 @ 0x18021764C (_Microsoft--Diagnostics--EventTranscriptManager--FetchGeneralEtmStats_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_a28121c7969717f5698417e9c462b3c8_::operator() @ 0x18001F910 (_lambda_a28121c7969717f5698417e9c462b3c8_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_a28121c7969717f5698417e9c462b3c8___::_lambda_call__lambda_a28121c7969717f5698417e9c462b3c8___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_a28121c7969717f5698417e9c462b3c8_::operator()();
  }
  return result;
}
