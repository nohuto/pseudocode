/*
 * XREFs of ?GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800BDB38
 * Callers:
 *     ?FetchTranscriptRecordsPage2@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHKHHHHPEAPEAUtagUTC_TRANSCRIPT_RECORD_V2@@PEAK@Z @ 0x1800BB764 (-FetchTranscriptRecordsPage2@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHKHHHHPEAPEAUtagUT.c)
 *     ?FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHKHHHHPEAPEAUtagUTC_TRANSCRIPT_RECORD@@PEAK@Z @ 0x1800BBAE4 (-FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHKHHHHPEAPEAUtagUTC.c)
 *     ?FetchTranscriptStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHKHPEAK11@Z @ 0x1800BBE14 (-FetchTranscriptStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHKHPEAK11@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRpcImpersonationToken@UtcApiManager@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800BD6D0 (-GetRpcImpersonationToken@UtcApiManager@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique.c)
 *     ?SoftIsAdminCheck@UtcApiManager@Diagnostics@Microsoft@@CA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800C0D14 (-SoftIsAdminCheck@UtcApiManager@Diagnostics@Microsoft@@CA_NAEBV-$unique_any_t@V-$unique_storage@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetTranscriptApiSidFilter(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  int RpcImpersonationToken; // eax
  unsigned int v4; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HANDLE hObject; // [rsp+40h] [rbp+8h] BYREF

  v2 = (_QWORD *)a2;
  hObject = 0LL;
  RpcImpersonationToken = Microsoft::Diagnostics::UtcApiManager::GetRpcImpersonationToken(a1, &hObject, a2);
  v4 = RpcImpersonationToken;
  if ( RpcImpersonationToken >= 0 )
  {
    if ( (unsigned __int8)Microsoft::Diagnostics::UtcApiManager::SoftIsAdminCheck(&hObject) )
    {
      v2[2] = 0LL;
      if ( v2[3] >= 8uLL )
        v2 = (_QWORD *)*v2;
      *(_WORD *)v2 = 0;
    }
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEB7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)RpcImpersonationToken);
  }
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return v4;
}
