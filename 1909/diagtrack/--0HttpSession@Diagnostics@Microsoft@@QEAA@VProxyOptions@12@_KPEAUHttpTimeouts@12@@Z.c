/*
 * XREFs of ??0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z @ 0x18002870C
 * Callers:
 *     ??$?0AEBVProxyOptions@Diagnostics@Microsoft@@AEA_KAEAPEAUHttpTimeouts@12@@?$_Ref_count_obj@VHttpSession@Diagnostics@Microsoft@@@std@@QEAA@AEBVProxyOptions@Diagnostics@Microsoft@@AEA_KAEAPEAUHttpTimeouts@34@@Z @ 0x1800273D8 (--$-0AEBVProxyOptions@Diagnostics@Microsoft@@AEA_KAEAPEAUHttpTimeouts@12@@-$_Ref_count_obj@VHttp.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180042080 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180045C44 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x18008EB08 (--1ImpersonationScope@@QEAA@XZ.c)
 *     ??1ProxyOptions@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801FD024 (--1ProxyOptions@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ImpersonationScope@@QEAA@PEAX@Z @ 0x1801FE230 (--0ImpersonationScope@@QEAA@PEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?WinHttpCloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180200CC0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-WinHttpCloseHandle@@YAH0@ZU-$integra.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::HttpSession::HttpSession(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  void **v7; // rdi
  HINTERNET *v8; // r14
  __int64 v9; // rax
  int UserToken; // eax
  const char *v11; // r9
  int v12; // ecx
  const WCHAR *v13; // r8
  DWORD v14; // edx
  HINTERNET v15; // rax
  const char *v16; // r9
  int v17; // edx
  int v18; // r9d
  const char *v19; // r9
  DWORD *v20; // rdi
  const char *v21; // r9
  int nResolveTimeout[4]; // [rsp+30h] [rbp-50h]
  _BYTE v24[8]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v25; // [rsp+48h] [rbp-38h]
  __int64 v26; // [rsp+50h] [rbp-30h]
  __int64 v27; // [rsp+58h] [rbp-28h]
  _DWORD v28[6]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v29; // [rsp+78h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v25 = -2LL;
  v26 = a1;
  v27 = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_OWORD *)(a1 + 40) = *(_OWORD *)(a2 + 40);
  *(_OWORD *)(a1 + 56) = *(_OWORD *)(a2 + 56);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_QWORD *)(a2 + 64) = 7LL;
  *(_WORD *)(a2 + 40) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_OWORD *)(a1 + 72) = *(_OWORD *)(a2 + 72);
  *(_OWORD *)(a1 + 88) = *(_OWORD *)(a2 + 88);
  *(_QWORD *)(a2 + 88) = 0LL;
  *(_QWORD *)(a2 + 96) = 7LL;
  *(_WORD *)(a2 + 72) = 0;
  *(_BYTE *)(a1 + 104) = *(_BYTE *)(a2 + 104);
  *(_QWORD *)(a1 + 112) = a3;
  v7 = (void **)(a1 + 120);
  *(_QWORD *)(a1 + 120) = 0LL;
  v8 = (HINTERNET *)(a1 + 128);
  *(_QWORD *)(a1 + 128) = 0LL;
  if ( *(_QWORD *)(a1 + 112) )
  {
    v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(a1 + 120);
    UserToken = UMgrQueryUserToken(*(_QWORD *)(a1 + 112), v9);
    if ( UserToken < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        24LL,
        (__int64)"onecore\\base\\telemetry\\http\\lib\\httpsession.cpp",
        (const char *)(unsigned int)UserToken);
      *(_QWORD *)(a1 + 112) = 0LL;
    }
  }
  ImpersonationScope::ImpersonationScope((ImpersonationScope *)v24, *v7);
  v12 = *(unsigned __int8 *)(a1 + 104);
  if ( *(_BYTE *)(a1 + 104) )
  {
    if ( v12 != 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x32,
        (unsigned int)"onecore\\base\\telemetry\\http\\inc\\ProxyOptions.h",
        v11);
      __debugbreak();
    }
    v13 = (const WCHAR *)a1;
    if ( *(_QWORD *)(a1 + 24) >= 8uLL )
      v13 = *(const WCHAR **)a1;
  }
  else
  {
    v13 = 0LL;
  }
  if ( *(_BYTE *)(a1 + 104) )
  {
    if ( v12 != 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x24,
        (unsigned int)"onecore\\base\\telemetry\\http\\inc\\ProxyOptions.h",
        v11);
      __debugbreak();
    }
    v14 = 3;
  }
  else
  {
    v14 = 4;
  }
  v15 = WinHttpOpen(L"MSDW", v14, v13, 0LL, 0x10000000u);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    a1 + 128,
    v15);
  if ( !*v8 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x20,
      (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httpsession.cpp",
      v16);
    __debugbreak();
  }
  v17 = 60000;
  nResolveTimeout[1] = 60000;
  v18 = 30000;
  nResolveTimeout[3] = 30000;
  if ( a4 )
  {
    *(_OWORD *)nResolveTimeout = *(_OWORD *)a4;
    v18 = *(_QWORD *)(a4 + 8);
    v17 = *(_OWORD *)a4;
  }
  if ( !WinHttpSetTimeouts(*v8, v17, nResolveTimeout[1], v18, nResolveTimeout[3]) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x2D,
      (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httpsession.cpp",
      v19);
    __debugbreak();
  }
  v28[0] = 88;
  v28[1] = 1;
  v28[2] = 73;
  v28[3] = 1;
  v28[4] = 84;
  v28[5] = 2048;
  v20 = v28;
  do
  {
    if ( !WinHttpSetOption(*v8, *v20, v20 + 1, 4u) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x38,
        (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httpsession.cpp",
        v21);
      __debugbreak();
    }
    v20 += 2;
  }
  while ( v20 != (DWORD *)&v29 );
  ImpersonationScope::~ImpersonationScope((ImpersonationScope *)v24);
  Microsoft::Diagnostics::ProxyOptions::~ProxyOptions((Microsoft::Diagnostics::ProxyOptions *)a2);
  return a1;
}
