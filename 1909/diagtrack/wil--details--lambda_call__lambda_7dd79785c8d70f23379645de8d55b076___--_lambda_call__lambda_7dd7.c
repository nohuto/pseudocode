/*
 * XREFs of wil::details::lambda_call__lambda_7dd79785c8d70f23379645de8d55b076___::_lambda_call__lambda_7dd79785c8d70f23379645de8d55b076___ @ 0x180029320
 * Callers:
 *     ?FetchEventPerCategoryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18021B79C (-FetchEventPerCategoryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$ba.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchEventPerCategoryDistribution_::_1_::dtor$2 @ 0x18021BA68 (_Microsoft--Diagnostics--EventTranscriptManager--FetchEventPerCategoryDistribution_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_7dd79785c8d70f23379645de8d55b076_::operator() @ 0x180029BB4 (_lambda_7dd79785c8d70f23379645de8d55b076_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_7dd79785c8d70f23379645de8d55b076___::_lambda_call__lambda_7dd79785c8d70f23379645de8d55b076___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_7dd79785c8d70f23379645de8d55b076_::operator()();
  }
  return result;
}
