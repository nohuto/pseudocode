/*
 * XREFs of ??0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z @ 0x1802498C8
 * Callers:
 *     ??$?0AEBVProxyOptions@Diagnostics@Microsoft@@AEA_KAEAPEAUHttpTimeouts@12@@?$_Ref_count_obj@VHttpSession@Diagnostics@Microsoft@@@std@@QEAA@AEBVProxyOptions@Diagnostics@Microsoft@@AEA_KAEAPEAUHttpTimeouts@34@@Z @ 0x180246DE0 (--$-0AEBVProxyOptions@Diagnostics@Microsoft@@AEA_KAEAPEAUHttpTimeouts@12@@-$_Ref_count_obj@VHttp.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180016274 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180048578 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800FBD90 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x18011CAD0 (--1ImpersonationScope@@QEAA@XZ.c)
 *     ??0ImpersonationScope@@QEAA@PEAX@Z @ 0x18011CDC8 (--0ImpersonationScope@@QEAA@PEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?WinHttpCloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18011CE18 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-WinHttpCloseHandle@@YAH0@ZU-$integra.c)
 *     ??1ProxyOptions@Diagnostics@Microsoft@@QEAA@XZ @ 0x180129680 (--1ProxyOptions@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
_OWORD *__fastcall Microsoft::Diagnostics::HttpSession::HttpSession(_OWORD *a1, _OWORD *a2, __int64 a3, __int64 a4)
{
  void **v7; // rdi
  HINTERNET *v8; // r14
  int UserToken; // eax
  const char *v10; // r9
  int v11; // ecx
  const WCHAR *v12; // r8
  DWORD v13; // edx
  void *v14; // rax
  const char *v15; // r9
  int v16; // edx
  int v17; // r9d
  const char *v18; // r9
  DWORD *v19; // rdi
  const char *v20; // r9
  int nResolveTimeout[4]; // [rsp+30h] [rbp-50h]
  void *v23[3]; // [rsp+40h] [rbp-40h] BYREF
  _DWORD v24[6]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v25; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v23[1] = a1;
  v23[2] = a2;
  *((_QWORD *)a1 + 2) = 0LL;
  *((_QWORD *)a1 + 3) = 0LL;
  *a1 = *a2;
  a1[1] = a2[1];
  *((_QWORD *)a2 + 2) = 0LL;
  *((_QWORD *)a2 + 3) = 7LL;
  *(_WORD *)a2 = 0;
  *((_DWORD *)a1 + 8) = *((_DWORD *)a2 + 8);
  *((_QWORD *)a1 + 7) = 0LL;
  *((_QWORD *)a1 + 8) = 0LL;
  *(_OWORD *)((char *)a1 + 40) = *(_OWORD *)((char *)a2 + 40);
  *(_OWORD *)((char *)a1 + 56) = *(_OWORD *)((char *)a2 + 56);
  *((_QWORD *)a2 + 7) = 0LL;
  *((_QWORD *)a2 + 8) = 7LL;
  *((_WORD *)a2 + 20) = 0;
  *((_QWORD *)a1 + 11) = 0LL;
  *((_QWORD *)a1 + 12) = 0LL;
  *(_OWORD *)((char *)a1 + 72) = *(_OWORD *)((char *)a2 + 72);
  *(_OWORD *)((char *)a1 + 88) = *(_OWORD *)((char *)a2 + 88);
  *((_QWORD *)a2 + 11) = 0LL;
  *((_QWORD *)a2 + 12) = 7LL;
  *((_WORD *)a2 + 36) = 0;
  *((_BYTE *)a1 + 104) = *((_BYTE *)a2 + 104);
  *((_QWORD *)a1 + 14) = a3;
  v7 = (void **)a1 + 15;
  *((_QWORD *)a1 + 15) = 0LL;
  v8 = (HINTERNET *)(a1 + 8);
  *((_QWORD *)a1 + 16) = 0LL;
  if ( *((_QWORD *)a1 + 14) )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (__int64 *)a1 + 15,
      0LL);
    UserToken = UMgrQueryUserToken(*((_QWORD *)a1 + 14), (char *)a1 + 120);
    if ( UserToken < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x18,
        (__int64)"onecore\\base\\telemetry\\http\\lib\\httpsession.cpp",
        (const char *)(unsigned int)UserToken);
      *((_QWORD *)a1 + 14) = 0LL;
    }
  }
  ImpersonationScope::ImpersonationScope((ImpersonationScope *)v23, *v7);
  v11 = *((unsigned __int8 *)a1 + 104);
  if ( *((_BYTE *)a1 + 104) )
  {
    if ( v11 != 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x32,
        (__int64)"onecore\\base\\telemetry\\http\\inc\\ProxyOptions.h",
        v10);
      __debugbreak();
    }
    v12 = (const WCHAR *)a1;
    if ( *((_QWORD *)a1 + 3) >= 8uLL )
      v12 = *(const WCHAR **)a1;
  }
  else
  {
    v12 = 0LL;
  }
  if ( *((_BYTE *)a1 + 104) )
  {
    if ( v11 != 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x24,
        (__int64)"onecore\\base\\telemetry\\http\\inc\\ProxyOptions.h",
        v10);
      __debugbreak();
    }
    v13 = 3;
  }
  else
  {
    v13 = 4;
  }
  v14 = WinHttpOpen(L"MSDW", v13, v12, 0LL, 0x10000000u);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    (void **)a1 + 16,
    v14);
  if ( !*v8 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x20,
      (__int64)"onecore\\base\\telemetry\\http\\lib\\httpsession.cpp",
      v15);
    JUMPOUT(0x180249BA1LL);
  }
  v16 = 60000;
  nResolveTimeout[1] = 60000;
  v17 = 30000;
  nResolveTimeout[3] = 30000;
  if ( a4 )
  {
    *(_OWORD *)nResolveTimeout = *(_OWORD *)a4;
    v17 = *(_QWORD *)(a4 + 8);
    v16 = *(_OWORD *)a4;
  }
  if ( !WinHttpSetTimeouts(*v8, v16, nResolveTimeout[1], v17, nResolveTimeout[3]) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x2D,
      (__int64)"onecore\\base\\telemetry\\http\\lib\\httpsession.cpp",
      v18);
    __debugbreak();
  }
  v24[0] = 88;
  v24[1] = 1;
  v24[2] = 73;
  v24[3] = 1;
  v24[4] = 84;
  v24[5] = 2048;
  v19 = v24;
  do
  {
    if ( !WinHttpSetOption(*v8, *v19, v19 + 1, 4u) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x38,
        (__int64)"onecore\\base\\telemetry\\http\\lib\\httpsession.cpp",
        v20);
      __debugbreak();
    }
    v19 += 2;
  }
  while ( v19 != (DWORD *)&v25 );
  ImpersonationScope::~ImpersonationScope(v23);
  Microsoft::Diagnostics::ProxyOptions::~ProxyOptions((Microsoft::Diagnostics::ProxyOptions *)a2);
  return a1;
}
