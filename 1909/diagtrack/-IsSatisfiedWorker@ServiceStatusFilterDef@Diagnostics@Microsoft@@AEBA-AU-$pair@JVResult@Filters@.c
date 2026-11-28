/*
 * XREFs of ?IsSatisfiedWorker@ServiceStatusFilterDef@Diagnostics@Microsoft@@AEBA?AU?$pair@JVResult@Filters@Diagnostics@Microsoft@@@std@@XZ @ 0x1801717F4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_a17ddde46bcfa69512cf907fb953e4b0__void_::_Do_call @ 0x180172430 (std--_Func_impl_no_alloc__lambda_a17ddde46bcfa69512cf907fb953e4b0__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180045C44 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180077348 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfiedWorker(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  SC_HANDLE v5; // rbx
  signed int LastError; // eax
  const WCHAR *v7; // rdx
  SC_HANDLE v8; // rdi
  DWORD v9; // eax
  wil *v10; // rcx
  const char *v11; // r9
  unsigned int v12; // ebx
  _SERVICE_STATUS ServiceStatus; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 88) && *(_BYTE *)(a1 + 89) )
  {
    *(_QWORD *)a2 = 0LL;
    return a2;
  }
  v5 = OpenSCManagerW(0LL, 0LL, 4u);
  LastError = GetLastError();
  if ( LastError > 0 )
    LastError = (unsigned __int16)LastError | 0x80070000;
  try
  {
    if ( !v5 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        110LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
        (const char *)(unsigned int)LastError);
    v7 = (const WCHAR *)(a1 + 56);
    if ( *(_QWORD *)(a1 + 80) >= 8uLL )
      v7 = *(const WCHAR **)v7;
    v8 = OpenServiceW(v5, v7, 4u);
    if ( !v8 )
    {
      v9 = GetLastError();
      if ( v9 == 1060 )
      {
        if ( *(_BYTE *)(a1 + 88) )
        {
          *(_QWORD *)a2 = 0LL;
        }
        else
        {
          *(_DWORD *)a2 = 0;
          *(_DWORD *)(a2 + 4) = 1;
        }
        CloseServiceHandle(v5);
        return a2;
      }
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        132LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
        (const char *)v9);
    }
    if ( *(_BYTE *)(a1 + 88) )
    {
      memset(&ServiceStatus, 0, sizeof(ServiceStatus));
      if ( !QueryServiceStatus(v8, &ServiceStatus) )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x91,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
          v11);
      if ( *(_BYTE *)(a1 + 89) == (ServiceStatus.dwCurrentState == 4) )
      {
        *(_DWORD *)a2 = 0;
        *(_DWORD *)(a2 + 4) = 1;
      }
      else
      {
        *(_QWORD *)a2 = 0LL;
      }
      CloseServiceHandle(v8);
      CloseServiceHandle(v5);
      result = a2;
    }
    else
    {
      *(_QWORD *)a2 = 0LL;
      CloseServiceHandle(v8);
      CloseServiceHandle(v5);
      result = a2;
    }
  }
  catch ( ... )
  {
    v12 = wil::ResultFromCaughtException(v10);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      164LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
      (const char *)v12);
    *(_DWORD *)a2 = v12;
    *(_DWORD *)(a2 + 4) = 0;
    return a2;
  }
  return result;
}
