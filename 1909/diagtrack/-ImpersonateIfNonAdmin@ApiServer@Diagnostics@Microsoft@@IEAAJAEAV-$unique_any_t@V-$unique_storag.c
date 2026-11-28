/*
 * XREFs of ?ImpersonateIfNonAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801D88B4
 * Callers:
 *     ?ExtractReport@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEB_W0@Z @ 0x1800DA39C (-ExtractReport@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEB_W0@Z.c)
 *     ?FetchReportData2@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA_V2@@PEAK@Z @ 0x1800DB2DC (-FetchReportData2@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA_V2@@P.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180046078 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800531D0 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180053DF0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18009086C (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 *     ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800917DC (-IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ?GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801D8548 (-GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV-$unique_any_t@V-$unique_sto.c)
 *     ?SoftIsAdminCheck@ApiServer@Diagnostics@Microsoft@@KA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801D9010 (-SoftIsAdminCheck@ApiServer@Diagnostics@Microsoft@@KA_NAEBV-$unique_any_t@V-$unique_storage@U-$h.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ApiServer::ImpersonateIfNonAdmin(__int64 a1, void **a2)
{
  int RpcImpersonationToken; // eax
  unsigned int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  __int64 UserContextForSid; // rdi
  _CONTEXT *v10; // rbx
  int UserToken; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  const struct _TlgProvider_t *v16; // rcx
  const GUID *v17; // r8
  const GUID *v18; // r9
  HANDLE hObject[2]; // [rsp+38h] [rbp-19h] BYREF
  _QWORD v21[2]; // [rsp+48h] [rbp-9h] BYREF
  __int64 v22; // [rsp+58h] [rbp+7h]
  unsigned __int64 v23; // [rsp+60h] [rbp+Fh]
  __int128 pData[2]; // [rsp+68h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  hObject[1] = (HANDLE)-2LL;
  hObject[0] = 0LL;
  v22 = 0LL;
  v23 = 7LL;
  LOWORD(v21[0]) = 0;
  RpcImpersonationToken = Microsoft::Diagnostics::ApiServer::GetRpcImpersonationToken(a1, hObject, (__int64)v21);
  v4 = RpcImpersonationToken;
  if ( RpcImpersonationToken < 0 )
  {
    v5 = (unsigned int)RpcImpersonationToken;
    v6 = 447LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
      (const char *)v5);
    goto LABEL_21;
  }
  if ( !(unsigned __int8)Microsoft::Diagnostics::ApiServer::SoftIsAdminCheck(hObject) )
  {
    if ( v22 )
    {
      v7 = v21;
      if ( v23 >= 8 )
        v7 = (_QWORD *)v21[0];
      *(_QWORD *)&pData[0] = v7;
      *((_QWORD *)&pData[0] + 1) = v22;
      if ( Microsoft::Diagnostics::UserManager::IsSidALoggedInUser((__int64)xmmword_180386410, pData) )
      {
        v8 = v21;
        if ( v23 >= 8 )
          v8 = (_QWORD *)v21[0];
        *(_QWORD *)&pData[0] = v8;
        *((_QWORD *)&pData[0] + 1) = v22;
        UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(xmmword_180386410, pData);
        v10 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
        RtlCaptureContext(v10);
        Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)pData, 0x3A980u, 2, v10);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          a2,
          0LL);
        UserToken = UMgrQueryUserToken(UserContextForSid, a2);
        v4 = UserToken;
        if ( UserToken < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1CB,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
            (const char *)(unsigned int)UserToken);
          Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
            (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)pData,
            v14,
            v15);
          goto LABEL_21;
        }
        Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
          (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)pData,
          v12,
          v13);
      }
    }
    if ( (char *)*a2 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      if ( !ImpersonateLoggedOnUser(*a2) )
      {
        v4 = -2147023550;
        v5 = 2147943746LL;
        v6 = 468LL;
        goto LABEL_16;
      }
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
        TlgWrite(v16, &unk_1802E91C9, v17, v18, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  v4 = 0;
LABEL_21:
  std::wstring::_Tidy_deallocate((__int64)v21);
  if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(hObject[0]);
  return v4;
}
