/*
 * XREFs of ?CallServiceFunctionHelper@FilterFunction@Diagnostics@Microsoft@@SA?AU?$pair@JV?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@_N1@Z @ 0x18013160C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_9d282e64a5efe308f276131de6c6a649__void_::_Do_call @ 0x180136730 (std--_Func_impl_no_alloc__lambda_9d282e64a5efe308f276131de6c6a649__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D8F84 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::FilterFunction::CallServiceFunctionHelper(
        __int64 a1,
        const WCHAR *lpServiceName,
        char a3,
        char a4)
{
  __int64 result; // rax
  SC_HANDLE v9; // rbx
  signed int LastError; // eax
  SC_HANDLE v11; // rdi
  DWORD v12; // eax
  const char *v13; // r9
  char v14; // al
  unsigned int v15; // ebx
  _SERVICE_STATUS ServiceStatus; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    if ( a3 || !a4 )
    {
      v9 = OpenSCManagerW(0LL, 0LL, 4u);
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      if ( !v9 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1119LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
          (const char *)(unsigned int)LastError);
      if ( *((_QWORD *)lpServiceName + 3) >= 8uLL )
        lpServiceName = *(const WCHAR **)lpServiceName;
      v11 = OpenServiceW(v9, lpServiceName, 4u);
      if ( !v11 )
      {
        v12 = GetLastError();
        if ( v12 == 1060 )
        {
          *(_DWORD *)a1 = 0;
          if ( a3 )
            *(_QWORD *)(a1 + 8) = 0LL;
          else
            *(_QWORD *)(a1 + 8) = 1LL;
          *(_BYTE *)(a1 + 40) = 2;
          CloseServiceHandle(v9);
          return a1;
        }
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          1141LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
          (const char *)v12);
      }
      if ( a3 )
      {
        memset(&ServiceStatus, 0, sizeof(ServiceStatus));
        if ( !QueryServiceStatus(v11, &ServiceStatus) )
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x482,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
            v13);
        v14 = ServiceStatus.dwCurrentState == 4;
        *(_DWORD *)a1 = 0;
        *(_QWORD *)(a1 + 8) = a4 == v14;
        *(_BYTE *)(a1 + 40) = 2;
        CloseServiceHandle(v11);
        CloseServiceHandle(v9);
        result = a1;
      }
      else
      {
        *(_DWORD *)a1 = 0;
        *(_QWORD *)(a1 + 8) = 0LL;
        *(_BYTE *)(a1 + 40) = 2;
        CloseServiceHandle(v11);
        CloseServiceHandle(v9);
        result = a1;
      }
    }
    else
    {
      *(_DWORD *)a1 = 0;
      *(_QWORD *)(a1 + 8) = 0LL;
      *(_BYTE *)(a1 + 40) = 2;
      result = a1;
    }
  }
  catch ( ... )
  {
    v15 = wil::ResultFromCaughtException((wil *)a1);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      1173LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)v15);
    *(_DWORD *)a1 = v15;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_BYTE *)(a1 + 40) = 2;
    return a1;
  }
  return result;
}
