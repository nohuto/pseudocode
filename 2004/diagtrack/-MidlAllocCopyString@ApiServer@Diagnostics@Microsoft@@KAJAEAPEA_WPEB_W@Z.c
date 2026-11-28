/*
 * XREFs of ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x1802368F4
 * Callers:
 *     ?FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEB_WIJPEAPEAUtagDIAGNOSTIC_DATA_EVENT_BINARY_STATS@@PEAK@Z @ 0x1801C5104 (-FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEB_WIJPEAPEAU.c)
 *     ?FetchKnownProducerCategories@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVENT_CATEGORY_DESCRIPTION@@PEAK@Z @ 0x1801C5A68 (-FetchKnownProducerCategories@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_WPEAPEAUtagDIAGN.c)
 *     ?FetchKnownProducers@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEAUtagDIAGNOSTIC_DATA_EVENT_PRODUCER_DESCRIPTION@@PEAK@Z @ 0x1801C5E6C (-FetchKnownProducers@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEAUtagDIAGNOSTIC_DATA_EVE.c)
 *     ?FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION@@PEAK@Z @ 0x1801C622C (-FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVE.c)
 *     ?FetchReportData@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA@@PEAK@Z @ 0x1801C6810 (-FetchReportData@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA.c)
 *     ?FetchTranscriptRecordPayload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAX_JPEAPEB_W@Z @ 0x1801C7A00 (-FetchTranscriptRecordPayload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAX_JPEAPEB_W@Z.c)
 *     ?FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBUtagDIAGNOSTIC_DATA_SEARCH_CRITERIA@@JJ_JPEAPEAUtagDIAGNOSTIC_DATA_RECORD@@PEAK@Z @ 0x1801C7BBC (-FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBUtagDIAGNOSTIC_DATA.c)
 *     ?GetContextProperty@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEA_W@Z @ 0x1801C9704 (-GetContextProperty@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEA_W@Z.c)
 *     ?QueryDiagnosticCollectionState@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAUtagDIAGNOSTIC_COLLECTION_STATE@@PEAK@Z @ 0x1801CC1D8 (-QueryDiagnosticCollectionState@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAUtagDIAGNOSTIC_C.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180161DFC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ApiServer::MidlAllocCopyString(wchar_t **a1, const wchar_t *a2)
{
  __int64 v2; // rax
  size_t v5; // rdi
  wchar_t *v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = -1LL;
  do
    ++v2;
  while ( a2[v2] );
  v5 = 2 * v2 + 2;
  v6 = (wchar_t *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
  *a1 = v6;
  if ( v6 )
  {
    memcpy_0(v6, a2, v5);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      601LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
