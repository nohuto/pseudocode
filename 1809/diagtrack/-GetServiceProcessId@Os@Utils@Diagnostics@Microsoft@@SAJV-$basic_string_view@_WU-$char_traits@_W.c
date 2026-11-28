/*
 * XREFs of ?GetServiceProcessId@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800C86E0
 * Callers:
 *     ?NotifyHangingActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXVHangingOperationBucket@EnumDetails@23@@Z @ 0x1800C8D5C (-NotifyHangingActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXVHangingOperationBucket@EnumDe.c)
 *     ?GetServiceProcessId@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBVScenarioInst@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18024D4F0 (-GetServiceProcessId@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBVScenarioInst@23@AEA.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@0@_K@Z @ 0x18005D954 (--$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_dele.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetServiceProcessId(__m128i *a1, _DWORD *a2)
{
  BYTE *v4; // rax
  const char *v5; // r9
  SC_HANDLE v6; // rbx
  __int64 result; // rax
  __m128i v8; // xmm1
  unsigned __int64 v9; // r8
  const WCHAR *v10; // rdx
  SC_HANDLE v11; // rdi
  const char *v12; // r9
  unsigned int v13; // edi
  const char *v14; // r9
  const char *v15; // r9
  LPBYTE v16; // rsi
  const struct std::nothrow_t *v17; // rdx
  const char *v18; // r9
  const struct std::nothrow_t *v19; // rdx
  unsigned int v20; // r14d
  unsigned int LastError; // esi
  DWORD cbBufSize; // [rsp+30h] [rbp-68h] BYREF
  LPBYTE lpBuffer[4]; // [rsp+38h] [rbp-60h] BYREF
  LPCWSTR lpServiceName[2]; // [rsp+58h] [rbp-40h] BYREF
  __m128i si128; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  lpBuffer[1] = (LPBYTE)-2LL;
  *a2 = 0;
  v4 = (BYTE *)OpenSCManagerW(0LL, 0LL, 4u);
  v6 = (SC_HANDLE)v4;
  lpBuffer[2] = v4;
  if ( !v4 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x4E8,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
             v5);
  v8 = *a1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(lpServiceName[0]) = 0;
  v9 = _mm_srli_si128(v8, 8).m128i_u64[0];
  try
  {
    std::wstring::assign((char *)lpServiceName, (const void *)v8.m128i_i64[0], v9);
    v10 = (const WCHAR *)lpServiceName;
    if ( si128.m128i_i64[1] >= 8uLL )
      v10 = lpServiceName[0];
    v11 = OpenServiceW(v6, v10, 4u);
    lpBuffer[3] = (LPBYTE)v11;
    std::wstring::_Tidy_deallocate((__int64)lpServiceName);
    if ( v11 )
    {
      cbBufSize = 0;
      if ( QueryServiceStatusEx(v11, SC_STATUS_PROCESS_INFO, 0LL, 0, &cbBufSize) || GetLastError() != 122 )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x4F2,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                      v15);
        CloseServiceHandle(v11);
        CloseServiceHandle(v6);
        result = LastError;
      }
      else
      {
        std::make_unique<enum gsl::byte [0],0>(lpBuffer, cbBufSize);
        v16 = lpBuffer[0];
        if ( QueryServiceStatusEx(v11, SC_STATUS_PROCESS_INFO, lpBuffer[0], cbBufSize, &cbBufSize) )
        {
          *a2 = *((_DWORD *)v16 + 7);
          operator delete(v16, v17);
          CloseServiceHandle(v11);
          CloseServiceHandle(v6);
          result = 0LL;
        }
        else
        {
          v20 = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x4F7,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                  v18);
          if ( v16 )
            operator delete(v16, v19);
          CloseServiceHandle(v11);
          CloseServiceHandle(v6);
          result = v20;
        }
      }
    }
    else
    {
      v13 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x4EB,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
              v12);
      CloseServiceHandle(v6);
      result = v13;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4FA,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                           v14);
  }
  return result;
}
