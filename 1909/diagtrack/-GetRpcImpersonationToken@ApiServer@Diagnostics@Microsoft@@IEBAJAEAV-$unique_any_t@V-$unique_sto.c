/*
 * XREFs of ?GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801D8548
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1800D7C24 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z @ 0x1800E1218 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z.c)
 *     ?GetTranscriptApiSidFilter@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801D8804 (-GetTranscriptApiSidFilter@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV-$basic_string@_WU-$char_tr.c)
 *     ?ImpersonateIfNonAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801D88B4 (-ImpersonateIfNonAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV-$unique_any_t@V-$unique_storag.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x18001378C (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180046078 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?GetSidForToken@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800905FC (-GetSidForToken@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ApiServer::GetRpcImpersonationToken(__int64 a1, void **a2, __int64 a3)
{
  __int64 result; // rax
  HANDLE CurrentThread; // rax
  DWORD LastError; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  const char *v11; // r9
  WCHAR *SidForToken; // rax
  const char *v13; // r9
  const WCHAR *v14; // rax
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  unsigned int v17; // [rsp+30h] [rbp-58h]
  WCHAR pData[16]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v19[16]; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    a2,
    0LL);
  if ( RpcImpersonateClient(0LL) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
      (const char *)0x80070005LL);
    return 2147942405LL;
  }
  else
  {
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
              v14 = (const WCHAR *)std::wstring::c_str((_QWORD *)a3);
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, v14);
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E925B, v15, v16, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
            }
            if ( RpcRevertToSelf() )
            {
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                239LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
                v13);
              __debugbreak();
            }
            result = 0LL;
          }
          else
          {
            if ( RpcRevertToSelf() )
            {
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                239LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
                v13);
              __debugbreak();
            }
            result = 1168LL;
          }
        }
        catch ( ... )
        {
          v17 = wil::details::in1diag3::Return_CaughtException(
                  retaddr,
                  (void *)0x102,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
                  v13);
          if ( RpcRevertToSelf() )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              239LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
              v13);
            __debugbreak();
          }
          result = v17;
        }
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x10C,
                               (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
                               v13);
      }
    }
    else
    {
      LastError = GetLastError();
      if ( LastError )
      {
        v9 = wil::details::in1diag3::Return_Win32(
               retaddr,
               246LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
               (const char *)LastError);
        if ( RpcRevertToSelf() )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            239LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
            v10);
          __debugbreak();
        }
        return v9;
      }
      else
      {
        if ( RpcRevertToSelf() )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            239LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
            v11);
          __debugbreak();
        }
        return 0LL;
      }
    }
  }
  return result;
}
