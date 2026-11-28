/*
 * XREFs of ?GetRpcImpersonationToken@UtcApiManager@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E3C3C
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800DE19C (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E40AC (-GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@_WU-$cha.c)
 *     ?ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800E4158 (-ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV-$unique_any_t@V-$unique_st.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z @ 0x1800E7210 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x180012BC0 (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     wil::details::ScopeExitFn__lambda_ef0e975561d06bd341234991efed8893___::_ScopeExitFn__lambda_ef0e975561d06bd341234991efed8893___ @ 0x18001F510 (wil--details--ScopeExitFn__lambda_ef0e975561d06bd341234991efed8893___--_ScopeExitFn__lambda_ef0e.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180045AC4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GetSidForToken@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180099AB0 (-GetSidForToken@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetRpcImpersonationToken(__int64 a1, void **a2, __int64 a3)
{
  __int64 result; // rax
  HANDLE CurrentThread; // rax
  DWORD LastError; // eax
  unsigned int v9; // ebx
  char *SidForToken; // rax
  const char *v11; // r9
  const WCHAR *v12; // rax
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  _BYTE v15[4]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v16; // [rsp+34h] [rbp-54h]
  __int64 v17; // [rsp+38h] [rbp-50h]
  char pData[32]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v19[16]; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v17 = -2LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    a2,
    0LL);
  if ( RpcImpersonateClient(0LL) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1033,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070005LL);
    return 2147942405LL;
  }
  else
  {
    v15[1] = 1;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      a2,
      0LL);
    CurrentThread = GetCurrentThread();
    if ( OpenThreadToken(CurrentThread, 0xEu, 1, a2) )
    {
      try
      {
        try
        {
          SidForToken = Microsoft::Diagnostics::Utils::Os::GetSidForToken(pData, a2);
          std::wstring::operator=((_OWORD *)a3, (__int64)SidForToken);
          std::wstring::_Tidy_deallocate((__int64)pData);
          if ( *(_QWORD *)(a3 + 16) )
          {
            if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
            {
              v12 = (const WCHAR *)std::wstring::c_str((_QWORD *)a3);
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, v12);
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B00C6, v13, v14, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
            }
            wil::details::ScopeExitFn__lambda_ef0e975561d06bd341234991efed8893___::_ScopeExitFn__lambda_ef0e975561d06bd341234991efed8893___((__int64)v15);
            result = 0LL;
          }
          else
          {
            wil::details::ScopeExitFn__lambda_ef0e975561d06bd341234991efed8893___::_ScopeExitFn__lambda_ef0e975561d06bd341234991efed8893___((__int64)v15);
            result = 1168LL;
          }
        }
        catch ( ... )
        {
          v16 = wil::details::in1diag3::Return_CaughtException(
                  retaddr,
                  (void *)0x1051,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  v11);
          wil::details::ScopeExitFn__lambda_ef0e975561d06bd341234991efed8893___::_ScopeExitFn__lambda_ef0e975561d06bd341234991efed8893___((__int64)v15);
          result = v16;
        }
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x105B,
                               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                               v11);
      }
    }
    else
    {
      LastError = GetLastError();
      if ( LastError )
      {
        v9 = wil::details::in1diag3::Return_Win32(
               retaddr,
               4165LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)LastError);
        wil::details::ScopeExitFn__lambda_ef0e975561d06bd341234991efed8893___::_ScopeExitFn__lambda_ef0e975561d06bd341234991efed8893___((__int64)v15);
        return v9;
      }
      else
      {
        wil::details::ScopeExitFn__lambda_ef0e975561d06bd341234991efed8893___::_ScopeExitFn__lambda_ef0e975561d06bd341234991efed8893___((__int64)v15);
        return 0LL;
      }
    }
  }
  return result;
}
