/*
 * XREFs of ?StartNdiscapService@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x1801968A4
 * Callers:
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180196D30 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 Microsoft::Diagnostics::Utils::Os::StartNdiscapService(void)
{
  SC_HANDLE v0; // rbx
  const char *v1; // r9
  unsigned int LastError; // esi
  const WCHAR *v3; // rdx
  SC_HANDLE v4; // rdi
  const char *v5; // r9
  __int64 v6; // rdx
  int v7; // esi
  _SERVICE_STATUS ServiceStatus; // [rsp+30h] [rbp-50h] BYREF
  LPCWSTR lpServiceName[2]; // [rsp+50h] [rbp-30h] BYREF
  __m128i si128; // [rsp+60h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v0 = OpenSCManagerW(0LL, 0LL, 1u);
  if ( !v0 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x88E,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                  v1);
    goto LABEL_22;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(lpServiceName[0]) = 0;
  std::wstring::assign((char *)lpServiceName, L"ndiscap", 7uLL);
  v3 = (const WCHAR *)lpServiceName;
  if ( si128.m128i_i64[1] >= 8uLL )
    v3 = lpServiceName[0];
  v4 = OpenServiceW(v0, v3, 0x14u);
  std::wstring::_Tidy_deallocate((__int64)lpServiceName);
  if ( v4 )
  {
    memset(&ServiceStatus, 0, sizeof(ServiceStatus));
    if ( QueryServiceStatus(v4, &ServiceStatus) )
    {
      if ( ServiceStatus.dwCurrentState == 4 )
      {
LABEL_17:
        LastError = 0;
        goto LABEL_20;
      }
      if ( StartServiceW(v4, 0, 0LL) )
      {
        v7 = 0;
        while ( 1 )
        {
          Sleep(0x3E8u);
          if ( !QueryServiceStatus(v4, &ServiceStatus) )
            break;
          if ( ServiceStatus.dwCurrentState == 4 )
            goto LABEL_17;
          if ( (unsigned int)++v7 >= 2 )
          {
            LastError = -2017128384;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x8AD,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
              (const char *)0x87C51040LL);
            goto LABEL_20;
          }
        }
        v6 = 2213LL;
      }
      else
      {
        v6 = 2205LL;
      }
    }
    else
    {
      v6 = 2198LL;
    }
  }
  else
  {
    v6 = 2194LL;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v6,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                v5);
LABEL_20:
  if ( v4 )
    CloseServiceHandle(v4);
LABEL_22:
  if ( v0 )
    CloseServiceHandle(v0);
  return LastError;
}
