/*
 * XREFs of ?IsSatisfiedWorker@ServiceStatusFilterDef@Diagnostics@Microsoft@@AEBA?AU?$pair@JVResult@Filters@Diagnostics@Microsoft@@@std@@XZ @ 0x18012668C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_a17ddde46bcfa69512cf907fb953e4b0__void_::_Do_call @ 0x180126F90 (std--_Func_impl_no_alloc__lambda_a17ddde46bcfa69512cf907fb953e4b0__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D8F84 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
unsigned int *__fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfiedWorker(
        __int64 a1,
        unsigned int *a2)
{
  unsigned int *result; // rax
  SC_HANDLE v5; // rbx
  signed int LastError; // eax
  const WCHAR *v7; // rdx
  SC_HANDLE v8; // rdi
  DWORD v9; // eax
  char v10; // al
  const char *v11; // r9
  char v12; // cl
  char v13; // al
  unsigned int v14; // ebx
  _SERVICE_STATUS ServiceStatus; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    if ( *(_BYTE *)(a1 + 72) || !*(_BYTE *)(a1 + 73) )
    {
      v5 = OpenSCManagerW(0LL, 0LL, 4u);
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      if ( !v5 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          108LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
          (const char *)(unsigned int)LastError);
      v7 = (const WCHAR *)(a1 + 40);
      if ( *(_QWORD *)(a1 + 64) >= 8uLL )
        v7 = *(const WCHAR **)v7;
      v8 = OpenServiceW(v5, v7, 4u);
      if ( !v8 )
      {
        v9 = GetLastError();
        if ( v9 == 1060 )
        {
          v10 = *(_BYTE *)(a1 + 72);
          *a2 = 0;
          if ( v10 )
            a2[1] = 0;
          else
            a2[1] = 1;
          CloseServiceHandle(v5);
          return a2;
        }
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          130LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
          (const char *)v9);
      }
      if ( *(_BYTE *)(a1 + 72) )
      {
        memset(&ServiceStatus, 0, sizeof(ServiceStatus));
        if ( !QueryServiceStatus(v8, &ServiceStatus) )
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x8F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
            v11);
        v12 = ServiceStatus.dwCurrentState == 4;
        v13 = *(_BYTE *)(a1 + 73);
        *a2 = 0;
        a2[1] = v13 == v12;
        CloseServiceHandle(v8);
        CloseServiceHandle(v5);
        result = a2;
      }
      else
      {
        *a2 = 0;
        a2[1] = 0;
        CloseServiceHandle(v8);
        CloseServiceHandle(v5);
        result = a2;
      }
    }
    else
    {
      *a2 = 0;
      a2[1] = 0;
      result = a2;
    }
  }
  catch ( ... )
  {
    v14 = wil::ResultFromCaughtException((wil *)a1);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      162LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
      (const char *)v14);
    *a2 = v14;
    a2[1] = 0;
    return a2;
  }
  return result;
}
