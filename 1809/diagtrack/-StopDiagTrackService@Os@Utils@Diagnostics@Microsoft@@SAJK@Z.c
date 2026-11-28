/*
 * XREFs of ?StopDiagTrackService@Os@Utils@Diagnostics@Microsoft@@SAJK@Z @ 0x180044658
 * Callers:
 *     UtcSysprepGeneralize @ 0x180045E70 (UtcSysprepGeneralize.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::StopDiagTrackService()
{
  SC_HANDLE v0; // rdi
  const char *v1; // r9
  unsigned int LastError; // esi
  const WCHAR *v3; // rdx
  SC_HANDLE v4; // rbx
  signed int v5; // eax
  bool v6; // zf
  const char *v7; // r9
  __int64 v8; // rdx
  int v9; // esi
  unsigned int v10; // eax
  _SERVICE_STATUS ServiceStatus; // [rsp+30h] [rbp-50h] BYREF
  LPCWSTR lpServiceName[2]; // [rsp+50h] [rbp-30h] BYREF
  __m128i si128; // [rsp+60h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v0 = OpenSCManagerW(0LL, 0LL, 1u);
  if ( !v0 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x50C,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                  v1);
    goto LABEL_26;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(lpServiceName[0]) = 0;
  std::wstring::assign((char *)lpServiceName, L"diagtrack", 9uLL);
  v3 = (const WCHAR *)lpServiceName;
  if ( si128.m128i_i64[1] >= 8uLL )
    v3 = lpServiceName[0];
  v4 = OpenServiceW(v0, v3, 0x24u);
  std::wstring::_Tidy_deallocate((__int64)lpServiceName);
  if ( !v4 )
  {
    v5 = GetLastError();
    v6 = v5 == 1060;
    goto LABEL_7;
  }
  memset(&ServiceStatus, 0, sizeof(ServiceStatus));
  if ( !QueryServiceStatus(v4, &ServiceStatus) )
  {
    v8 = 1305LL;
LABEL_22:
    v10 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)v8,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            v7);
LABEL_23:
    LastError = v10;
    goto LABEL_24;
  }
  if ( ServiceStatus.dwCurrentState == 1 )
    goto LABEL_8;
  if ( ControlService(v4, 1u, &ServiceStatus) )
  {
    v9 = 0;
    while ( 1 )
    {
      Sleep(0x3E8u);
      if ( !QueryServiceStatus(v4, &ServiceStatus) )
        break;
      if ( ServiceStatus.dwCurrentState == 1 )
        goto LABEL_8;
      if ( (unsigned int)++v9 >= 5 )
      {
        v10 = wil::details::in1diag3::Return_Win32(
                retaddr,
                1333LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                (const char *)0x5B4);
        goto LABEL_23;
      }
    }
    v8 = 1324LL;
    goto LABEL_22;
  }
  v5 = GetLastError();
  v6 = v5 == 1062;
LABEL_7:
  LastError = v5;
  if ( !v6 )
  {
    if ( v5 > 0 )
      LastError = (unsigned __int16)v5 | 0x80070000;
    goto LABEL_24;
  }
LABEL_8:
  LastError = 0;
LABEL_24:
  if ( v4 )
    CloseServiceHandle(v4);
LABEL_26:
  if ( v0 )
    CloseServiceHandle(v0);
  return LastError;
}
