/*
 * XREFs of ?StopDiagTrackService@Os@Utils@Diagnostics@Microsoft@@SAJK@Z @ 0x180166CE8
 * Callers:
 *     UtcSysprepGeneralize @ 0x180167630 (UtcSysprepGeneralize.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005CE30 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800D7280 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUSC_HANDLE__@@$$A6AHPEAU1@@Z$1?CloseServiceHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801650F0 (--1-$unique_storage@U-$resource_policy@PEAUSC_HANDLE__@@$$A6AHPEAU1@@Z$1-CloseServiceHandle@@YAH.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::StopDiagTrackService()
{
  SC_HANDLE v0; // rax
  const char *v1; // r9
  unsigned int v2; // edi
  unsigned int v3; // ebx
  signed int LastError; // eax
  bool v5; // zf
  const char *v7; // r9
  __int64 v8; // rdx
  unsigned int v9; // eax
  unsigned int i; // esi
  SC_HANDLE v11; // [rsp+20h] [rbp-40h] BYREF
  SC_HANDLE v12; // [rsp+28h] [rbp-38h] BYREF
  _SERVICE_STATUS ServiceStatus; // [rsp+30h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v0 = OpenSCManagerW(0LL, 0LL, 1u);
  v2 = 0;
  v12 = v0;
  if ( v0 )
  {
    v11 = OpenServiceW(v0, L"diagtrack", 0x24u);
    if ( !v11 )
    {
      LastError = GetLastError();
      v5 = LastError == 1060;
      goto LABEL_5;
    }
    memset(&ServiceStatus, 0, sizeof(ServiceStatus));
    if ( QueryServiceStatus(v11, &ServiceStatus) )
    {
      if ( ServiceStatus.dwCurrentState == 1 )
      {
LABEL_8:
        wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v11);
        v3 = v2;
        goto LABEL_9;
      }
      if ( !ControlService(v11, 1u, &ServiceStatus) )
      {
        LastError = GetLastError();
        v5 = LastError == 1062;
LABEL_5:
        if ( !v5 )
        {
          if ( LastError > 0 )
            v2 = (unsigned __int16)LastError | 0x80070000;
          else
            v2 = LastError;
        }
        goto LABEL_8;
      }
      for ( i = 0; i < 5; ++i )
      {
        Sleep(0x3E8u);
        if ( !QueryServiceStatus(v11, &ServiceStatus) )
        {
          v8 = 1599LL;
          goto LABEL_13;
        }
        if ( ServiceStatus.dwCurrentState == 1 )
          goto LABEL_8;
      }
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x648,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
             (const char *)0x5B4);
    }
    else
    {
      v8 = 1580LL;
LABEL_13:
      v9 = wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v8,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
             v7);
    }
    v3 = v9;
    wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v11);
    goto LABEL_9;
  }
  v3 = wil::details::in1diag3::Return_GetLastError(
         retaddr,
         (void *)0x61F,
         (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
         v1);
LABEL_9:
  wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v12);
  return v3;
}
