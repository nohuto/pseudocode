/*
 * XREFs of ?GetTranscriptApiSidFilter@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801D8804
 * Callers:
 *     ?FetchDiagnosticsStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAUtagUTC_GENERAL_DIAGNOSTICS_STATS@@@Z @ 0x1800DA55C (-FetchDiagnosticsStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAUtagUTC_GENERAL_DIAGNOSTICS_.c)
 *     ?FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJJPEAPEAUtagUTC_EVENT_BINARY_STATS@@PEAK@Z @ 0x1800DA744 (-FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJJPEAPEAUtagUTC_EVENT_.c)
 *     ?FetchEventPerCategoryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAUtagUTC_EVENT_TAG_STATS@@PEAK@Z @ 0x1800DAA84 (-FetchEventPerCategoryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAUtagUTC_EVENT.c)
 *     ?FetchTranscriptRecordsPage2@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAJKHJJJPEAPEAUtagUTC_TRANSCRIPT_RECORD_V2@@PEAK@Z @ 0x1800DBC84 (-FetchTranscriptRecordsPage2@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAJKHJJJPEAPEAUtagU.c)
 *     ?FetchTranscriptStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAJKHPEAK11@Z @ 0x1800DC084 (-FetchTranscriptStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAJKHPEAK11@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801D8548 (-GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV-$unique_any_t@V-$unique_sto.c)
 *     ?SoftIsAdminCheck@ApiServer@Diagnostics@Microsoft@@KA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801D9010 (-SoftIsAdminCheck@ApiServer@Diagnostics@Microsoft@@KA_NAEBV-$unique_any_t@V-$unique_storage@U-$h.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ApiServer::GetTranscriptApiSidFilter(__int64 a1, _QWORD *a2)
{
  int RpcImpersonationToken; // eax
  unsigned int v4; // edi
  _WORD *v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HANDLE hObject; // [rsp+40h] [rbp+8h] BYREF

  hObject = 0LL;
  RpcImpersonationToken = Microsoft::Diagnostics::ApiServer::GetRpcImpersonationToken(a1, &hObject, (__int64)a2);
  v4 = RpcImpersonationToken;
  if ( RpcImpersonationToken >= 0 )
  {
    if ( (unsigned __int8)Microsoft::Diagnostics::ApiServer::SoftIsAdminCheck(&hObject) )
    {
      v5 = a2;
      if ( a2[3] >= 8uLL )
        v5 = (_WORD *)*a2;
      a2[2] = 0LL;
      *v5 = 0;
    }
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
      (const char *)(unsigned int)RpcImpersonationToken);
  }
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return v4;
}
