/*
 * XREFs of ?ImpersonateIfNonAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180237440
 * Callers:
 *     ?ExtractReport@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXKPEB_W1@Z @ 0x1801C4210 (-ExtractReport@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXKPEB_W1@Z.c)
 *     ?FetchReportData@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA@@PEAK@Z @ 0x1801C5F14 (-FetchReportData@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003DA70 (-IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180053C58 (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180055A78 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180055B88 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18005CE0C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801199AC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802371E4 (-GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV-$unique_any_t@V-$unique_sto.c)
 *     ?SoftIsAdminCheck@ApiServer@Diagnostics@Microsoft@@KA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180238108 (-SoftIsAdminCheck@ApiServer@Diagnostics@Microsoft@@KA_NAEBV-$unique_any_t@V-$unique_storage@U-$h.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ApiServer::ImpersonateIfNonAdmin(__int64 a1, HANDLE *a2)
{
  int RpcImpersonationToken; // eax
  unsigned int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  char **v7; // rax
  char **v8; // rax
  __int64 UserContextForSid; // rdi
  _CONTEXT *v10; // rbx
  int UserToken; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  __m128i v17; // [rsp+20h] [rbp-40h] BYREF
  void *v18; // [rsp+30h] [rbp-30h] BYREF
  char *v19[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h]
  unsigned __int64 v21; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v18 = 0LL;
  v20 = 0LL;
  v21 = 7LL;
  LOWORD(v19[0]) = 0;
  RpcImpersonationToken = Microsoft::Diagnostics::ApiServer::GetRpcImpersonationToken(a1, (__int64 *)&v18, v19);
  v4 = RpcImpersonationToken;
  if ( RpcImpersonationToken < 0 )
  {
    v5 = (unsigned int)RpcImpersonationToken;
    v6 = 647LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
      (const char *)v5);
    goto LABEL_21;
  }
  if ( (unsigned __int8)Microsoft::Diagnostics::ApiServer::SoftIsAdminCheck(&v18) )
  {
LABEL_20:
    v4 = 0;
    goto LABEL_21;
  }
  if ( !v20 )
    goto LABEL_13;
  v7 = v19;
  if ( v21 >= 8 )
    v7 = (char **)v19[0];
  v17.m128i_i64[0] = (__int64)v7;
  v17.m128i_i64[1] = v20;
  if ( !Microsoft::Diagnostics::UserManager::IsSidALoggedInUser((__int64)*(&xmmword_180385A80 + 1), &v17) )
  {
LABEL_13:
    if ( (char *)*a2 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      if ( !ImpersonateLoggedOnUser(*a2) )
      {
        v4 = -2147023550;
        v5 = 2147943746LL;
        v6 = 668LL;
        goto LABEL_16;
      }
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (int)&CallbackContext,
          (int)&unk_18033317E);
    }
    goto LABEL_20;
  }
  v8 = v19;
  if ( v21 >= 8 )
    v8 = (char **)v19[0];
  v17.m128i_i64[0] = (__int64)v8;
  v17.m128i_i64[1] = v20;
  UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(
                        *(&xmmword_180385A80 + 1),
                        (__int128 *)v17.m128i_i8);
  v10 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v10);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)&v17, 0x3A980u, 2, v10);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (__int64 *)a2,
    0LL);
  UserToken = UMgrQueryUserToken(UserContextForSid, a2);
  v4 = UserToken;
  if ( UserToken >= 0 )
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)&v17,
      v12,
      v13);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x293,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
    (const char *)(unsigned int)UserToken);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)&v17,
    v14,
    v15);
LABEL_21:
  std::wstring::_Tidy_deallocate(v19);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v18);
  return v4;
}
