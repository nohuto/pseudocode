/*
 * XREFs of wil::details::lambda_call__lambda_680b5f0d87c62760e42b2c1665b17ca5___::_lambda_call__lambda_680b5f0d87c62760e42b2c1665b17ca5___ @ 0x18001EF44
 * Callers:
 *     ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@$$CBJ$0?0@gsl@@_NJJJAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180217EB8 (-FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_str.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage_::_1_::dtor$2 @ 0x180218610 (_Microsoft--Diagnostics--EventTranscriptManager--FetchTranscriptRecordsPage_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_680b5f0d87c62760e42b2c1665b17ca5_::operator() @ 0x18001F640 (_lambda_680b5f0d87c62760e42b2c1665b17ca5_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_680b5f0d87c62760e42b2c1665b17ca5___::_lambda_call__lambda_680b5f0d87c62760e42b2c1665b17ca5___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_680b5f0d87c62760e42b2c1665b17ca5_::operator()();
  }
  return result;
}
