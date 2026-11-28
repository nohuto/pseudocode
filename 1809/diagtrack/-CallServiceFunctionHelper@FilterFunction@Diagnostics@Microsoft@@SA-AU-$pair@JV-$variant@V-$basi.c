/*
 * XREFs of ?CallServiceFunctionHelper@FilterFunction@Diagnostics@Microsoft@@SA?AU?$pair@JV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N1@Z @ 0x180179410
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_::_Do_call @ 0x180180730 (std--_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044E54 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::FilterFunction::CallServiceFunctionHelper(
        __int64 a1,
        __m128i *a2,
        char a3,
        char a4)
{
  __int64 result; // rax
  SC_HANDLE v9; // rbx
  signed int LastError; // eax
  __m128i v11; // xmm1
  const WCHAR *v12; // rdx
  SC_HANDLE v13; // rdi
  DWORD v14; // eax
  wil *v15; // rcx
  const char *v16; // r9
  char v17; // al
  unsigned int v18; // ebx
  LPCWSTR lpServiceName[2]; // [rsp+40h] [rbp-78h] BYREF
  __m128i si128; // [rsp+50h] [rbp-68h]
  _SERVICE_STATUS ServiceStatus; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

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
        1292LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)(unsigned int)LastError);
    v11 = *a2;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(lpServiceName[0]) = 0;
    std::wstring::assign((char *)lpServiceName, (const void *)v11.m128i_i64[0], _mm_srli_si128(v11, 8).m128i_u64[0]);
    v12 = (const WCHAR *)lpServiceName;
    if ( si128.m128i_i64[1] >= 8uLL )
      v12 = lpServiceName[0];
    v13 = OpenServiceW(v9, v12, 4u);
    std::wstring::_Tidy_deallocate((__int64)lpServiceName);
    if ( !v13 )
    {
      v14 = GetLastError();
      if ( v14 == 1060 )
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
        1314LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)v14);
    }
    if ( a3 )
    {
      memset(&ServiceStatus, 0, sizeof(ServiceStatus));
      if ( !QueryServiceStatus(v13, &ServiceStatus) )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x52F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
          v16);
      v17 = ServiceStatus.dwCurrentState == 4;
      *(_DWORD *)a1 = 0;
      *(_QWORD *)(a1 + 8) = a4 == v17;
      *(_BYTE *)(a1 + 40) = 2;
      CloseServiceHandle(v13);
      CloseServiceHandle(v9);
      result = a1;
    }
    else
    {
      *(_DWORD *)a1 = 0;
      *(_QWORD *)(a1 + 8) = 0LL;
      *(_BYTE *)(a1 + 40) = 2;
      CloseServiceHandle(v13);
      CloseServiceHandle(v9);
      result = a1;
    }
  }
  catch ( ... )
  {
    v18 = wil::ResultFromCaughtException(v15);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      1346LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)v18);
    *(_DWORD *)a1 = v18;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_BYTE *)(a1 + 40) = 2;
    return a1;
  }
  return result;
}
