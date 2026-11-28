/*
 * XREFs of ?CheckRpcCallerCapability@ApiServer@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D84C8
 * Callers:
 *     ?EtmIsSampledIn@UtcApiManager@Diagnostics@Microsoft@@QEAAJU_GUID@@PEAU4@PEB_WPEAK23PEA_KPEAH@Z @ 0x1800D2DD4 (-EtmIsSampledIn@UtcApiManager@Diagnostics@Microsoft@@QEAAJU_GUID@@PEAU4@PEB_WPEAK23PEA_KPEAH@Z.c)
 *     ?ExtractReport@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEB_W0@Z @ 0x1800D2EAC (-ExtractReport@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEB_W0@Z.c)
 *     ?FetchDiagnosticsStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAUtagUTC_GENERAL_DIAGNOSTICS_STATS@@@Z @ 0x1800D306C (-FetchDiagnosticsStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAUtagUTC_GENERAL_DIAGNOSTICS_.c)
 *     ?FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJJPEAPEAUtagUTC_EVENT_BINARY_STATS@@PEAK@Z @ 0x1800D3254 (-FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJJPEAPEAUtagUTC_EVENT_.c)
 *     ?FetchEventPerCategoryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAUtagUTC_EVENT_TAG_STATS@@PEAK@Z @ 0x1800D3594 (-FetchEventPerCategoryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAUtagUTC_EVENT.c)
 *     ?FetchEventTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAJPEAK@Z @ 0x1800D37DC (-FetchEventTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAJPEAK@Z.c)
 *     ?FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAUtagUTC_EVENT_TAG_DESCRIPTION@@PEAK@Z @ 0x1800D39F0 (-FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAUtagUTC_EVENT_TAG_DESCRIPTI.c)
 *     ?FetchReportCount@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAK@Z @ 0x1800D3D10 (-FetchReportCount@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAK@Z.c)
 *     ?FetchReportData2@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA_V2@@PEAK@Z @ 0x1800D3DEC (-FetchReportData2@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA_V2@@P.c)
 *     ?FetchTranscriptRecordPayload@UtcApiManager@Diagnostics@Microsoft@@QEAAJJPEAPEA_W@Z @ 0x1800D4608 (-FetchTranscriptRecordPayload@UtcApiManager@Diagnostics@Microsoft@@QEAAJJPEAPEA_W@Z.c)
 *     ?FetchTranscriptRecordsPage2@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAJKHJJJPEAPEAUtagUTC_TRANSCRIPT_RECORD_V2@@PEAK@Z @ 0x1800D4794 (-FetchTranscriptRecordsPage2@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAJKHJJJPEAPEAUtagU.c)
 *     ?FetchTranscriptStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAJKHPEAK11@Z @ 0x1800D4B94 (-FetchTranscriptStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAJKHPEAK11@Z.c)
 *     ?GetTranscriptConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAUtagUTC_EVENT_TRANSCRIPT_CONFIGURATION@@@Z @ 0x1800D7120 (-GetTranscriptConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAUtagUTC_EVENT_TRANSCRIP.c)
 *     ?SetTranscriptConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAUtagUTC_EVENT_TRANSCRIPT_CONFIGURATION@@@Z @ 0x1800D9C60 (-SetTranscriptConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAUtagUTC_EVENT_TRANSCRIP.c)
 *     UtcEventTranscriptApi_CancelFetchOperations @ 0x1801DBF90 (UtcEventTranscriptApi_CancelFetchOperations.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ApiServer::CheckRpcCallerCapability(__int64 a1, const void **a2)
{
  _QWORD *v2; // rax
  unsigned int v3; // ebx
  _BYTE v5[32]; // [rsp+20h] [rbp-38h] BYREF

  v2 = (_QWORD *)std::wstring::wstring((__int64)v5, a2);
  if ( v2[3] >= 8uLL )
    v2 = (_QWORD *)*v2;
  v3 = RpcClientCapabilityCheck(v2);
  std::wstring::_Tidy_deallocate((__int64)v5);
  return v3;
}
