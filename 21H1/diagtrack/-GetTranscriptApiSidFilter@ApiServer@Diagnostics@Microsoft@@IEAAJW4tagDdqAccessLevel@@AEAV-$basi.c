/*
 * XREFs of ?GetTranscriptApiSidFilter@ApiServer@Diagnostics@Microsoft@@IEAAJW4tagDdqAccessLevel@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802375BC
 * Callers:
 *     ?FetchDiagnosticsStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEB_WIPEAUtagDIAGNOSTIC_DATA_GENERAL_STATS@@@Z @ 0x1801C67C4 (-FetchDiagnosticsStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEB_WIPEAUtagDIAGNOSTIC_.c)
 *     ?FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEB_WIJPEAPEAUtagDIAGNOSTIC_DATA_EVENT_BINARY_STATS@@PEAK@Z @ 0x1801C6A74 (-FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEB_WIJPEAPEAU.c)
 *     ?FetchEventPerCategoryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEB_WIPEAPEAUtagDIAGNOSTIC_DATA_EVENT_TAG_STATS@@PEAK@Z @ 0x1801C7090 (-FetchEventPerCategoryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEB_WIPEAPEA.c)
 *     ?FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBUtagDIAGNOSTIC_DATA_SEARCH_CRITERIA@@JJ_JPEAPEAUtagDIAGNOSTIC_DATA_RECORD@@PEAK@Z @ 0x1801C952C (-FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBUtagDIAGNOSTIC_DATA.c)
 *     ?FetchTranscriptStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBUtagDIAGNOSTIC_DATA_SEARCH_CRITERIA@@PEAKPEA_J3@Z @ 0x1801CA298 (-FetchTranscriptStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBUtagDIAGNOSTIC_DATA_SEARC.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18002913C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180237404 (-GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV-$unique_any_t@V-$unique_sto.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ApiServer::GetTranscriptApiSidFilter(void *a1, int a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _WORD *v4; // rax
  int RpcImpersonationToken; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = a1;
  if ( !a2 )
  {
    v3 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
      (const char *)0x8000FFFFLL);
    return v3;
  }
  if ( a2 != 2 )
  {
    v8 = 0LL;
    RpcImpersonationToken = Microsoft::Diagnostics::ApiServer::GetRpcImpersonationToken((__int64)a1, (__int64 *)&v8, a3);
    v3 = RpcImpersonationToken;
    if ( RpcImpersonationToken >= 0 )
      v3 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x275,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
        (const char *)(unsigned int)RpcImpersonationToken);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v8);
    return v3;
  }
  v4 = a3;
  if ( a3[3] >= 8uLL )
    v4 = (_WORD *)*a3;
  a3[2] = 0LL;
  *v4 = 0;
  return 0LL;
}
