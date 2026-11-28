/*
 * XREFs of ??0HttpConnection@Diagnostics@Microsoft@@QEAA@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@VNetworkCost@12@@Z @ 0x1800D081C
 * Callers:
 *     ??$?0AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAVNetworkCost@Diagnostics@Microsoft@@@?$_Ref_count_obj@VHttpConnection@Diagnostics@Microsoft@@@std@@QEAA@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAVNetworkCost@Diagnostics@Microsoft@@@Z @ 0x1800CA880 (--$-0AEBV-$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEBV-$basic_string@GU-$char_trai.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x18007F374 (--1ImpersonationScope@@QEAA@XZ.c)
 *     ??0ImpersonationScope@@QEAA@PEAX@Z @ 0x1800CD508 (--0ImpersonationScope@@QEAA@PEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?WinHttpCloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800D0028 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-WinHttpCloseHandle@@YAH0@ZU-$integra.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::HttpConnection::HttpConnection(__int64 a1, _QWORD *a2, _OWORD *a3, char a4)
{
  __int64 v7; // rax
  const WCHAR *v8; // r14
  void **v9; // r15
  void *v10; // rax
  const char *v11; // r9
  const char *v12; // r9
  std::_Ref_count_base *v13; // rcx
  HANDLE v15[6]; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD Buffer[7]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+6Ch] [rbp-94h]
  __int64 v18; // [rsp+74h] [rbp-8Ch]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v15[1] = (HANDLE)-2LL;
  v15[2] = (HANDLE)a1;
  v15[3] = a2;
  v15[4] = a3;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v7 = a2[1];
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  *(_QWORD *)a1 = *a2;
  *(_QWORD *)(a1 + 8) = a2[1];
  v8 = (const WCHAR *)(a1 + 16);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_OWORD *)(a1 + 16) = *a3;
  *(_OWORD *)(a1 + 32) = a3[1];
  *((_QWORD *)a3 + 2) = 0LL;
  *((_QWORD *)a3 + 3) = 7LL;
  *(_WORD *)a3 = 0;
  *(_BYTE *)(a1 + 48) = a4;
  v9 = (void **)(a1 + 56);
  *(_QWORD *)(a1 + 56) = 0LL;
  ImpersonationScope::ImpersonationScope((ImpersonationScope *)v15, *(void **)(*(_QWORD *)a1 + 48LL));
  if ( *((_QWORD *)v8 + 3) >= 8uLL )
    v8 = *(const WCHAR **)v8;
  v10 = WinHttpConnect(*(HINTERNET *)(*(_QWORD *)a1 + 56LL), v8, 0x1BBu, 0);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    v9,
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
    v18 = 1LL;
    v17 = 4LL;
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
  std::wstring::_Tidy_deallocate((__int64)a3);
  return a1;
}
