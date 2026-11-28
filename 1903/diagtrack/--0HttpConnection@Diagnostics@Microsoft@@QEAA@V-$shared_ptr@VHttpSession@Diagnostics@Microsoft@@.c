/*
 * XREFs of ??0HttpConnection@Diagnostics@Microsoft@@QEAA@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@VNetworkCost@12@@Z @ 0x1800F1458
 * Callers:
 *     ?GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VNetworkCost@23@@Z @ 0x1800EC3DC (-GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpConnection@Dia.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013438 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x180083B18 (--1ImpersonationScope@@QEAA@XZ.c)
 *     ??0ImpersonationScope@@QEAA@PEAX@Z @ 0x1800EDEBC (--0ImpersonationScope@@QEAA@PEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?WinHttpCloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800F0C10 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-WinHttpCloseHandle@@YAH0@ZU-$integra.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::HttpConnection::HttpConnection(
        __int64 a1,
        _QWORD *a2,
        const void **a3,
        char a4)
{
  __int64 v7; // rax
  const WCHAR *v8; // r14
  HINTERNET *v9; // rbx
  void *v10; // rax
  const char *v11; // r9
  const char *v12; // r9
  std::_Ref_count_base *v13; // rcx
  HANDLE v15[4]; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD Buffer[60]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v15[1] = (HANDLE)-2LL;
  v15[2] = (HANDLE)a1;
  v15[3] = a2;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v7 = a2[1];
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  *(_QWORD *)a1 = *a2;
  *(_QWORD *)(a1 + 8) = a2[1];
  v8 = (const WCHAR *)(a1 + 16);
  std::wstring::wstring(a1 + 16, a3);
  *(_BYTE *)(a1 + 48) = a4;
  v9 = (HINTERNET *)(a1 + 56);
  *(_QWORD *)(a1 + 56) = 0LL;
  ImpersonationScope::ImpersonationScope((ImpersonationScope *)v15, *(void **)(*(_QWORD *)a1 + 48LL));
  if ( *((_QWORD *)v8 + 3) >= 8uLL )
    v8 = *(const WCHAR **)v8;
  v10 = WinHttpConnect(*(HINTERNET *)(*(_QWORD *)a1 + 56LL), v8, 0x1BBu, 0);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    (void **)(a1 + 56),
    v10);
  if ( !*v9 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httpconnection.cpp",
      v11);
    __debugbreak();
  }
  if ( !*(_BYTE *)(a1 + 48) )
  {
    memset_0(Buffer, 0, 0xE8uLL);
    Buffer[0] = 65538;
    Buffer[9] = 1;
    Buffer[10] = 0;
    Buffer[7] = 4;
    Buffer[8] = 0;
    Buffer[5] = 1;
    Buffer[6] = 1;
    if ( !WinHttpSetOption(*v9, 0x83u, Buffer, 0xE8u) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x2F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httpconnection.cpp",
        v12);
  }
  ImpersonationScope::~ImpersonationScope(v15);
  v13 = (std::_Ref_count_base *)a2[1];
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  return a1;
}
