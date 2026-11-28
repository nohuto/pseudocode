/*
 * XREFs of ??0HttpConnection@Diagnostics@Microsoft@@QEAA@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@VNetworkCost@12@@Z @ 0x1800F77B0
 * Callers:
 *     ?GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VNetworkCost@23@@Z @ 0x1800F2D58 (-GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpConnection@Dia.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x1800980B0 (--1ImpersonationScope@@QEAA@XZ.c)
 *     ??0ImpersonationScope@@QEAA@PEAX@Z @ 0x1800F440C (--0ImpersonationScope@@QEAA@PEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?WinHttpCloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800F6F74 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-WinHttpCloseHandle@@YAH0@ZU-$integra.c)
 */

// Hidden C++ exception states: #wind=6
HINTERNET *__fastcall Microsoft::Diagnostics::HttpConnection::HttpConnection(
        HINTERNET *a1,
        _QWORD *a2,
        __m128i *a3,
        char a4)
{
  __int64 v7; // rax
  __m128i v8; // xmm1
  _WORD *v9; // r14
  HINTERNET *v10; // rbx
  void *v11; // rax
  const char *v12; // r9
  const char *v13; // r9
  std::_Ref_count_base *v14; // rcx
  HANDLE v16[5]; // [rsp+28h] [rbp-E0h] BYREF
  _DWORD Buffer[3]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+6Ch] [rbp-9Ch]
  __int64 v19; // [rsp+74h] [rbp-94h]
  __int64 v20; // [rsp+7Ch] [rbp-8Ch]
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v16[1] = (HANDLE)-2LL;
  v16[2] = a1;
  v16[3] = a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  v7 = a2[1];
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  *a1 = (HINTERNET)*a2;
  a1[1] = (HINTERNET)a2[1];
  v8 = *a3;
  v9 = a1 + 2;
  v16[4] = a1 + 2;
  a1[4] = 0LL;
  a1[5] = (HINTERNET)7;
  *((_WORD *)a1 + 8) = 0;
  std::wstring::assign((char *)a1 + 16, (const void *)v8.m128i_i64[0], _mm_srli_si128(v8, 8).m128i_u64[0]);
  *((_BYTE *)a1 + 48) = a4;
  v10 = a1 + 7;
  a1[7] = 0LL;
  ImpersonationScope::ImpersonationScope((ImpersonationScope *)v16, *((void **)*a1 + 6));
  if ( *((_QWORD *)v9 + 3) >= 8uLL )
    v9 = *(_WORD **)v9;
  v11 = WinHttpConnect(*((HINTERNET *)*a1 + 7), v9, 0x1BBu, 0);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    a1 + 7,
    v11);
  if ( !*v10 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httpconnection.cpp",
      v12);
    __debugbreak();
  }
  if ( !*((_BYTE *)a1 + 48) )
  {
    memset_0(Buffer, 0, 0xE8uLL);
    Buffer[0] = 65538;
    v20 = 1LL;
    v19 = 4LL;
    v18 = 0x100000001LL;
    if ( !WinHttpSetOption(*v10, 0x83u, Buffer, 0xE8u) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x2F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httpconnection.cpp",
        v13);
  }
  ImpersonationScope::~ImpersonationScope(v16);
  v14 = (std::_Ref_count_base *)a2[1];
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  return a1;
}
