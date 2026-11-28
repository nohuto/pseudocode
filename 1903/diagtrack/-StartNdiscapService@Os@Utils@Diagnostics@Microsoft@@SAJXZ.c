/*
 * XREFs of ?StartNdiscapService@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x18019F160
 * Callers:
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x18019F580 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003DF8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 */

__int64 Microsoft::Diagnostics::Utils::Os::StartNdiscapService(void)
{
  SC_HANDLE v0; // rax
  const char *v1; // r9
  SC_HANDLE v2; // rdi
  unsigned int LastError; // esi
  SC_HANDLE v4; // rbx
  const char *v5; // r9
  __int64 v6; // rdx
  int v7; // esi
  _SERVICE_STATUS ServiceStatus; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v0 = OpenSCManagerW(0LL, 0LL, 1u);
  v2 = v0;
  if ( !v0 )
    return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           (void *)0x913,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                           v1);
  v4 = OpenServiceW(v0, (LPCWSTR)L"ndiscap", 0x14u);
  if ( !v4 )
  {
    v6 = 2327LL;
LABEL_17:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v6,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                  v5);
    goto LABEL_18;
  }
  memset(&ServiceStatus, 0, sizeof(ServiceStatus));
  if ( !QueryServiceStatus(v4, &ServiceStatus) )
  {
    v6 = 2331LL;
    goto LABEL_17;
  }
  if ( ServiceStatus.dwCurrentState != 4 )
  {
    if ( StartServiceW(v4, 0, 0LL) )
    {
      v7 = 0;
      while ( 1 )
      {
        Sleep(0x3E8u);
        if ( !QueryServiceStatus(v4, &ServiceStatus) )
          break;
        if ( ServiceStatus.dwCurrentState == 4 )
          goto LABEL_15;
        if ( (unsigned int)++v7 >= 2 )
        {
          LastError = -2017128384;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x932,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            (const char *)0x87C51040LL);
          goto LABEL_18;
        }
      }
      v6 = 2346LL;
    }
    else
    {
      v6 = 2338LL;
    }
    goto LABEL_17;
  }
LABEL_15:
  LastError = 0;
LABEL_18:
  if ( v4 )
    CloseServiceHandle(v4);
  CloseServiceHandle(v2);
  return LastError;
}
