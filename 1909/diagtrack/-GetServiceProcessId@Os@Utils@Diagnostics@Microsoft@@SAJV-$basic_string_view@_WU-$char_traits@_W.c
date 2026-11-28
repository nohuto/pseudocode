/*
 * XREFs of ?GetServiceProcessId@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800BC28C
 * Callers:
 *     ?NotifyDynamicThreadIntervalBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@KVExternalHangBucket@EnumDetails@23@@Z @ 0x1800BC6E4 (-NotifyDynamicThreadIntervalBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAA-AV-$_List_iterator@V-$.c)
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180276C50 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003FA8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x1800589DC (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetServiceProcessId(const void **a1, _DWORD *a2)
{
  BYTE *v4; // rax
  const char *v5; // r9
  SC_HANDLE v6; // rbx
  __int64 result; // rax
  __int64 v8; // rax
  SC_HANDLE v9; // rdi
  const char *v10; // r9
  unsigned int v11; // edi
  const char *v12; // r9
  const char *v13; // r9
  LPBYTE v14; // rsi
  const char *v15; // r9
  unsigned int v16; // r14d
  unsigned int LastError; // esi
  DWORD cbBufSize; // [rsp+30h] [rbp-68h] BYREF
  LPBYTE lpBuffer[4]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v20[32]; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  lpBuffer[1] = (LPBYTE)-2LL;
  *a2 = 0;
  v4 = (BYTE *)OpenSCManagerW(0LL, 0LL, 4u);
  v6 = (SC_HANDLE)v4;
  lpBuffer[2] = v4;
  if ( !v4 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x55D,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
             v5);
  try
  {
    v8 = std::wstring::wstring((__int64)v20, a1);
    if ( *(_QWORD *)(v8 + 24) >= 8uLL )
      v8 = *(_QWORD *)v8;
    v9 = OpenServiceW(v6, (LPCWSTR)v8, 4u);
    lpBuffer[3] = (LPBYTE)v9;
    std::wstring::_Tidy_deallocate((__int64)v20);
    if ( v9 )
    {
      cbBufSize = 0;
      if ( QueryServiceStatusEx(v9, SC_STATUS_PROCESS_INFO, 0LL, 0, &cbBufSize) || GetLastError() != 122 )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x567,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                      v13);
        CloseServiceHandle(v9);
        CloseServiceHandle(v6);
        result = LastError;
      }
      else
      {
        std::make_unique<unsigned char [0],0>(lpBuffer, cbBufSize);
        v14 = lpBuffer[0];
        if ( QueryServiceStatusEx(v9, SC_STATUS_PROCESS_INFO, lpBuffer[0], cbBufSize, &cbBufSize) )
        {
          *a2 = *((_DWORD *)v14 + 7);
          operator delete(v14);
          CloseServiceHandle(v9);
          CloseServiceHandle(v6);
          result = 0LL;
        }
        else
        {
          v16 = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x56D,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                  v15);
          if ( v14 )
            operator delete(v14);
          CloseServiceHandle(v9);
          CloseServiceHandle(v6);
          result = v16;
        }
      }
    }
    else
    {
      v11 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x560,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
              v10);
      CloseServiceHandle(v6);
      result = v11;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x570,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                           v12);
  }
  return result;
}
