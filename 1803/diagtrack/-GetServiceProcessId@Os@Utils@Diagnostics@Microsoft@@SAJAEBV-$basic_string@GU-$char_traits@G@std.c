/*
 * XREFs of ?GetServiceProcessId@Os@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800A94CC
 * Callers:
 *     ?NotifyHangingActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXVHangingOperationBucket@EnumDetails@23@@Z @ 0x1800A9974 (-NotifyHangingActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXVHangingOperationBucket@EnumDe.c)
 *     ?GetServiceProcessId@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBVScenarioInst@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801D3EA0 (-GetServiceProcessId@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBVScenarioInst@23@AEA.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18004B910 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetServiceProcessId(const WCHAR *lpServiceName, _DWORD *a2)
{
  SC_HANDLE v4; // rax
  const char *v5; // r9
  SC_HANDLE v6; // rbx
  SC_HANDLE v8; // rdi
  const char *v9; // r9
  unsigned int v10; // edi
  const char *v11; // r9
  LPBYTE v12; // rsi
  const char *v13; // r9
  unsigned int v14; // r14d
  unsigned int LastError; // esi
  __int64 v16; // [rsp+30h] [rbp-28h]
  SC_HANDLE v17; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD cbBufSize; // [rsp+68h] [rbp+10h] BYREF
  LPBYTE lpBuffer; // [rsp+70h] [rbp+18h] BYREF
  SC_HANDLE v21; // [rsp+78h] [rbp+20h]

  v16 = -2LL;
  *a2 = 0;
  v4 = OpenSCManagerW(0LL, 0LL, 4u);
  v6 = v4;
  v21 = v4;
  if ( !v4 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x485,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
             v5);
  if ( *((_QWORD *)lpServiceName + 3) >= 8uLL )
    lpServiceName = *(const WCHAR **)lpServiceName;
  v8 = OpenServiceW(v4, lpServiceName, 4u);
  v17 = v8;
  if ( v8 )
  {
    cbBufSize = 0;
    if ( QueryServiceStatusEx(v8, SC_STATUS_PROCESS_INFO, 0LL, 0, &cbBufSize) || GetLastError() != 122 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x48F,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                    v11);
      CloseServiceHandle(v8);
      CloseServiceHandle(v6);
      return LastError;
    }
    else
    {
      std::make_unique<unsigned char [0],0>(&lpBuffer, cbBufSize);
      v12 = lpBuffer;
      if ( QueryServiceStatusEx(v8, SC_STATUS_PROCESS_INFO, lpBuffer, cbBufSize, &cbBufSize) )
      {
        *a2 = *((_DWORD *)v12 + 7);
        operator delete(v12);
        CloseServiceHandle(v8);
        CloseServiceHandle(v6);
        return 0LL;
      }
      else
      {
        v14 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x494,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                v13);
        if ( v12 )
          operator delete(v12);
        CloseServiceHandle(v8);
        CloseServiceHandle(v6);
        return v14;
      }
    }
  }
  else
  {
    v10 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x488,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            v9);
    CloseServiceHandle(v6);
    return v10;
  }
}
