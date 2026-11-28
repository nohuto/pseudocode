/*
 * XREFs of ?GetNetworkImpersonationToken@UserManager@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x180015BA4
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180017BBC (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x1800744AC (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180042080 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?GetLoggedInUserContext@UserManager@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18009014C (-GetLoggedInUserContext@UserManager@Diagnostics@Microsoft@@QEAA_KXZ.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::UserManager::GetNetworkImpersonationToken(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const GUID *a4)
{
  _QWORD *v4; // rbx
  unsigned __int64 LoggedInUserContext; // rdi
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  __int64 v8; // rax
  int UserToken; // eax
  _BYTE pData[32]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    v4 = a1;
    *a1 = 0LL;
    LoggedInUserContext = 0LL;
    if ( (unsigned __int16)(qword_1803864AE - 3) > 1u )
    {
      if ( (dword_180386498 & 0x100) != 0 )
      {
        LoggedInUserContext = Microsoft::Diagnostics::UserManager::GetLoggedInUserContext(xmmword_180386410);
      }
      else
      {
        if ( hProvider <= 4u || !TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x5000uLL) )
          return v4;
        TlgWrite(v6, &unk_1802DAC3B, v7, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    else
    {
      LOBYTE(LoggedInUserContext) = *(_QWORD *)*(&xmmword_180386450 + 1) != 0LL;
    }
    if ( LoggedInUserContext )
    {
      v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(v4);
      UserToken = UMgrQueryUserToken(LoggedInUserContext, v8);
      if ( UserToken < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1125LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
          (const char *)(unsigned int)UserToken);
        JUMPOUT(0x180015CB9LL);
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x468,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      (const char *)a4);
    return a1;
  }
  return v4;
}
