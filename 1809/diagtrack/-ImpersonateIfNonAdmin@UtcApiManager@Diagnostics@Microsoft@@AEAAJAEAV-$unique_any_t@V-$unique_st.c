/*
 * XREFs of ?ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800E4158
 * Callers:
 *     ?ExtractReport@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEB_W0@Z @ 0x1800E0598 (-ExtractReport@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEB_W0@Z.c)
 *     ?FetchReportData2@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA_V2@@PEAK@Z @ 0x1800E0D68 (-FetchReportData2@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA_V2@@P.c)
 *     ?FetchReportData@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA@@PEAK@Z @ 0x1800E1504 (-FetchReportData@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA@@PEAK@.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x18001463C (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180040C40 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180045AC4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetails@12@@Z @ 0x1800814D8 (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetai.c)
 *     ??1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180081580 (--1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180099D14 (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 *     ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18009ACA4 (-IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ?GetRpcImpersonationToken@UtcApiManager@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E3C3C (-GetRpcImpersonationToken@UtcApiManager@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique.c)
 *     ?SoftIsAdminCheck@UtcApiManager@Diagnostics@Microsoft@@CA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800E7FAC (-SoftIsAdminCheck@UtcApiManager@Diagnostics@Microsoft@@CA_NAEBV-$unique_any_t@V-$unique_storage@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::ImpersonateIfNonAdmin(__int64 a1, void **a2)
{
  int RpcImpersonationToken; // eax
  unsigned int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  __int64 UserContextForSid; // rbx
  int UserToken; // eax
  const struct _TlgProvider_t *v11; // rcx
  const GUID *v12; // r8
  const GUID *v13; // r9
  _BYTE v15[8]; // [rsp+38h] [rbp-19h] BYREF
  void *v16[2]; // [rsp+40h] [rbp-11h] BYREF
  _QWORD v17[2]; // [rsp+50h] [rbp-1h] BYREF
  __int64 v18; // [rsp+60h] [rbp+Fh]
  unsigned __int64 v19; // [rsp+68h] [rbp+17h]
  __int128 pData[2]; // [rsp+78h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v16[1] = (void *)-2LL;
  v16[0] = 0LL;
  v18 = 0LL;
  v19 = 7LL;
  LOWORD(v17[0]) = 0;
  RpcImpersonationToken = Microsoft::Diagnostics::UtcApiManager::GetRpcImpersonationToken(a1, v16, (__int64)v17);
  v4 = RpcImpersonationToken;
  if ( RpcImpersonationToken < 0 )
  {
    v5 = (unsigned int)RpcImpersonationToken;
    v6 = 4488LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v5);
    goto LABEL_22;
  }
  if ( (unsigned __int8)Microsoft::Diagnostics::UtcApiManager::SoftIsAdminCheck(v16) )
    goto LABEL_21;
  if ( !v18 )
    goto LABEL_29;
  v7 = v17;
  if ( v19 >= 8 )
    v7 = (_QWORD *)v17[0];
  *(_QWORD *)&pData[0] = v7;
  *((_QWORD *)&pData[0] + 1) = v18;
  if ( !Microsoft::Diagnostics::UserManager::IsSidALoggedInUser((__int64)xmmword_180345010, pData) )
  {
LABEL_29:
    if ( EvaluateCurrentState((const struct reg_FeatureDescriptor *)&g_Feature_1439065401_63254283_FeatureDescriptorDetails) )
    {
      v6 = 4504LL;
      goto LABEL_25;
    }
    goto LABEL_13;
  }
  v8 = v17;
  if ( v19 >= 8 )
    v8 = (_QWORD *)v17[0];
  *(_QWORD *)&pData[0] = v8;
  *((_QWORD *)&pData[0] + 1) = v18;
  UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(xmmword_180345010, pData);
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::UtcWatchdogHangingActionWrapper(v15);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    a2,
    0LL);
  UserToken = UMgrQueryUserToken(UserContextForSid, a2);
  v4 = UserToken;
  if ( UserToken >= 0 )
  {
    Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)v15);
LABEL_13:
    if ( (char *)*a2 - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      if ( EvaluateCurrentState((const struct reg_FeatureDescriptor *)&g_Feature_1439065401_63254283_FeatureDescriptorDetails) )
      {
        v6 = 4523LL;
        goto LABEL_25;
      }
    }
    else
    {
      if ( !ImpersonateLoggedOnUser(*a2) )
      {
        v6 = 4512LL;
LABEL_25:
        v4 = -2147023550;
        v5 = 2147943746LL;
        goto LABEL_26;
      }
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
        TlgWrite(v11, &unk_1802AFE09, v12, v13, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
LABEL_21:
    v4 = 0;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1192,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)(unsigned int)UserToken);
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)v15);
LABEL_22:
  std::wstring::~wstring((__int64)v17);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v16);
  return v4;
}
