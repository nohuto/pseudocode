/*
 * XREFs of ?GetRpcCallerInformation@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0@Z @ 0x180237148
 * Callers:
 *     ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z @ 0x1801CEFA4 (-SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18002913C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180029160 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSidForToken@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18006E5CC (-GetSidForToken@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18006E6AC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18007D360 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x1800B8720 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?find_last_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x180132648 (-find_last_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ApiServer::GetRpcCallerInformation(__int64 a1, __int64 a2, __int64 a3)
{
  RPC_STATUS v5; // eax
  int LastError; // ebx
  HANDLE v7; // rbx
  const char *v8; // r9
  WCHAR *SidForToken; // rax
  WCHAR *v10; // rdx
  const char *v11; // r9
  unsigned __int64 last_of; // rax
  char *v13; // rax
  HANDLE TokenHandle; // [rsp+20h] [rbp-99h] BYREF
  void *v16; // [rsp+28h] [rbp-91h] BYREF
  _DWORD RpcCallAttributes[32]; // [rsp+30h] [rbp-89h] BYREF
  LPWSTR lpImageFileName[4]; // [rsp+B0h] [rbp-9h] BYREF
  WCHAR v19[16]; // [rsp+D0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  memset_0(RpcCallAttributes, 0, 0x78uLL);
  RpcCallAttributes[1] = 20;
  RpcCallAttributes[0] = 3;
  v5 = RpcServerInqCallAttributesW(0LL, RpcCallAttributes);
  LastError = v5;
  if ( v5 > 0 )
    LastError = (unsigned __int16)v5 | 0x80010000;
  if ( LastError >= 0 )
  {
    v7 = OpenProcess(0x1000u, 0, RpcCallAttributes[16]);
    v16 = v7;
    TokenHandle = 0LL;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (__int64 *)&TokenHandle,
      0LL);
    if ( OpenProcessToken(v7, 8u, &TokenHandle) )
    {
      SidForToken = Microsoft::Diagnostics::Utils::Os::GetSidForToken(v19, &TokenHandle);
      std::wstring::operator=(a2, (__int64)SidForToken);
      std::wstring::_Tidy_deallocate((__int64)v19);
      std::wstring::wstring((__int64)lpImageFileName, 0x104uLL, 0);
      v10 = (WCHAR *)lpImageFileName;
      if ( lpImageFileName[3] >= (LPWSTR)8 )
        v10 = lpImageFileName[0];
      if ( K32GetProcessImageFileNameW(v7, v10, 0x104u) )
      {
        last_of = std::wstring::find_last_of(lpImageFileName, 92);
        if ( last_of != -1LL && (LPWSTR)last_of < (LPWSTR)((char *)lpImageFileName[2] - 1) )
        {
          v13 = std::wstring::substr(lpImageFileName, (char *)v19, last_of + 1, 0xFFFFFFFFFFFFFFFFuLL);
          std::wstring::operator=(a3, (__int64)v13);
          std::wstring::_Tidy_deallocate((__int64)v19);
        }
        std::wstring::_Tidy_deallocate((__int64)lpImageFileName);
        LastError = 0;
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x1AC,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
                      v11);
        std::wstring::_Tidy_deallocate((__int64)lpImageFileName);
      }
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x1A6,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
                    v8);
    }
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v16);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A0,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
      (const char *)(unsigned int)LastError);
  }
  return (unsigned int)LastError;
}
