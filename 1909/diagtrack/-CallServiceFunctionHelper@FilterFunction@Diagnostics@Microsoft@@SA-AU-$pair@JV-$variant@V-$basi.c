/*
 * XREFs of ?CallServiceFunctionHelper@FilterFunction@Diagnostics@Microsoft@@SA?AU?$pair@JV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N1@Z @ 0x18017F6C8
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_::_Do_call @ 0x1801869C0 (std--_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180045C44 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180077348 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::FilterFunction::CallServiceFunctionHelper(
        __int64 a1,
        const void **a2,
        char a3,
        char a4)
{
  __int64 result; // rax
  SC_HANDLE v9; // rbx
  signed int LastError; // eax
  __int64 v11; // rax
  SC_HANDLE v12; // rdi
  DWORD v13; // eax
  wil *v14; // rcx
  const char *v15; // r9
  char v16; // al
  unsigned int v17; // ebx
  _SERVICE_STATUS ServiceStatus; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v20[32]; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  if ( !a3 && a4 )
  {
    *(_DWORD *)a1 = 0;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_BYTE *)(a1 + 40) = 2;
    return a1;
  }
  v9 = OpenSCManagerW(0LL, 0LL, 4u);
  LastError = GetLastError();
  if ( LastError > 0 )
    LastError = (unsigned __int16)LastError | 0x80070000;
  try
  {
    if ( !v9 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1285LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)(unsigned int)LastError);
    v11 = std::wstring::wstring((__int64)v20, a2);
    if ( *(_QWORD *)(v11 + 24) >= 8uLL )
      v11 = *(_QWORD *)v11;
    v12 = OpenServiceW(v9, (LPCWSTR)v11, 4u);
    std::wstring::_Tidy_deallocate((__int64)v20);
    if ( !v12 )
    {
      v13 = GetLastError();
      if ( v13 == 1060 )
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
        1307LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)v13);
    }
    if ( a3 )
    {
      memset(&ServiceStatus, 0, sizeof(ServiceStatus));
      if ( !QueryServiceStatus(v12, &ServiceStatus) )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x528,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
          v15);
      v16 = ServiceStatus.dwCurrentState == 4;
      *(_DWORD *)a1 = 0;
      *(_QWORD *)(a1 + 8) = a4 == v16;
      *(_BYTE *)(a1 + 40) = 2;
      CloseServiceHandle(v12);
      CloseServiceHandle(v9);
      result = a1;
    }
    else
    {
      *(_DWORD *)a1 = 0;
      *(_QWORD *)(a1 + 8) = 0LL;
      *(_BYTE *)(a1 + 40) = 2;
      CloseServiceHandle(v12);
      CloseServiceHandle(v9);
      result = a1;
    }
  }
  catch ( ... )
  {
    v17 = wil::ResultFromCaughtException(v14);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      1339LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)v17);
    *(_DWORD *)a1 = v17;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_BYTE *)(a1 + 40) = 2;
    return a1;
  }
  return result;
}
