/*
 * XREFs of ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_NVHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@2AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@4@@Z @ 0x180247E04
 * Callers:
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@_NVHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@2Vcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@7@@Z @ 0x1802485DC (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180016274 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180048578 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180055D50 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180078314 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A2AE8 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?resize@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAX_K@Z @ 0x1800A3E44 (-resize@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAX_K@Z.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x18011CAD0 (--1ImpersonationScope@@QEAA@XZ.c)
 *     ?ImpersonateUser@HttpSession@Diagnostics@Microsoft@@QEBA?AVImpersonationScope@@XZ @ 0x18011CDA0 (-ImpersonateUser@HttpSession@Diagnostics@Microsoft@@QEBA-AVImpersonationScope@@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?WinHttpCloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18011CE18 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-WinHttpCloseHandle@@YAH0@ZU-$integra.c)
 *     ?_Buy_raw@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x18013B778 (-_Buy_raw@-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferType@Dia.c)
 *     ??$make_shared@U?$_Task_completion_event_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@$$V@std@@YA?AV?$shared_ptr@U?$_Task_completion_event_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@0@XZ @ 0x18013DFA8 (--$make_shared@U-$_Task_completion_event_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@.c)
 *     ??$make_shared@UHttpResponse@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@0@XZ @ 0x180144734 (--$make_shared@UHttpResponse@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UHttpResponse@Dia.c)
 *     ??1?$_Tidy_guard@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@std@@QEAA@XZ @ 0x18015AD4C (--1-$_Tidy_guard@V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@std@@QEAA@XZ.c)
 *     memmove_0 @ 0x1802A7523 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall Microsoft::Diagnostics::HttpRequest::HttpRequest(
        __int64 a1,
        _QWORD *a2,
        __m128i *a3,
        char a4,
        unsigned __int8 a5,
        __m128i *a6,
        __int64 a7,
        __int64 a8,
        char a9,
        _QWORD *a10,
        _QWORD *a11)
{
  __int64 v14; // rax
  const WCHAR *v15; // r15
  int v16; // ebx
  void **v17; // r13
  __int64 v18; // rdx
  char *v19; // rsi
  size_t v20; // rdi
  void *v21; // r13
  HINTERNET *v22; // rdi
  _QWORD *v23; // rcx
  __int64 v24; // rax
  const char *v25; // r9
  const WCHAR *v26; // rdx
  void *v27; // rax
  const char *v28; // r9
  const char *v29; // r9
  DWORD *v30; // rbx
  const char *v31; // r9
  const char *v32; // r9
  __int64 *v33; // rax
  std::_Ref_count_base *v34; // rcx
  std::_Ref_count_base *v35; // rcx
  __int64 *v37; // [rsp+40h] [rbp-28h] BYREF
  void *v38; // [rsp+48h] [rbp-20h] BYREF
  __int64 v39; // [rsp+50h] [rbp-18h] BYREF
  std::_Ref_count_base *v40; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  int v42; // [rsp+C0h] [rbp+58h] BYREF
  int v43; // [rsp+C4h] [rbp+5Ch]
  int Buffer; // [rsp+C8h] [rbp+60h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v14 = a2[1];
  if ( v14 )
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
  *(_QWORD *)a1 = *a2;
  *(_QWORD *)(a1 + 8) = a2[1];
  v15 = (const WCHAR *)(a1 + 16);
  std::wstring::wstring((_QWORD *)(a1 + 16), a3);
  *(_BYTE *)(a1 + 48) = a4;
  v16 = a5;
  *(_BYTE *)(a1 + 49) = a5;
  v17 = (void **)(a1 + 56);
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  v18 = *(_QWORD *)(a7 + 8);
  if ( *(_QWORD *)a7 != v18 )
  {
    std::vector<Microsoft::Diagnostics::StorageBufferType>::_Buy_raw((_QWORD *)(a1 + 56), v18 - *(_QWORD *)a7);
    v19 = (char *)*v17;
    v20 = *(_QWORD *)(a7 + 8) - *(_QWORD *)a7;
    memmove_0(*v17, *(const void **)a7, v20);
    *(_QWORD *)(a1 + 64) = &v19[v20];
    v37 = 0LL;
    std::_Tidy_guard<std::vector<enum gsl::byte>>::~_Tidy_guard<std::vector<enum gsl::byte>>(&v37);
  }
  std::wstring::wstring((_QWORD *)(a1 + 80), a6);
  v21 = a11;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)(a1 + 112),
    a11);
  *(_QWORD *)(a1 + 128) = a8;
  v22 = (HINTERNET *)(a1 + 136);
  *(_QWORD *)(a1 + 136) = 0LL;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(a1 + 144));
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_BYTE *)(a1 + 256) = 0;
  *(_DWORD *)(a1 + 260) = 0;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  v23 = a10;
  v24 = a10[1];
  if ( v24 )
    _InterlockedIncrement((volatile signed __int32 *)(v24 + 8));
  *(_QWORD *)(a1 + 264) = *v23;
  *(_QWORD *)(a1 + 272) = v23[1];
  *(_BYTE *)(a1 + 280) = 0;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  a7 = a1 + 304;
  std::make_shared<Concurrency::details::_Task_completion_event_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>,>((_QWORD *)(a1 + 304));
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_BYTE *)(a1 + 336) = 0;
  Microsoft::Diagnostics::HttpSession::ImpersonateUser(**(_QWORD **)a1, (ImpersonationScope *)&v38);
  if ( (_BYTE)v16 )
  {
    if ( v16 != 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x3C,
        (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v25);
      __debugbreak();
    }
    v26 = (const WCHAR *)L"POST";
  }
  else
  {
    v26 = L"GET";
  }
  if ( *((_QWORD *)v15 + 3) >= 8uLL )
    v15 = *(const WCHAR **)v15;
  v27 = WinHttpOpenRequest(*(HINTERNET *)(*(_QWORD *)a1 + 56LL), v26, v15, 0LL, 0LL, 0LL, 0x800000u);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    (void **)(a1 + 136),
    v27);
  if ( !*v22 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x40,
      (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v28);
    __debugbreak();
  }
  if ( WinHttpSetStatusCallback(
         *v22,
         (WINHTTP_STATUS_CALLBACK)Microsoft::Diagnostics::HttpRequest::StaticWinHttpCompletionCallback,
         0x17F0C30u,
         0LL) == (WINHTTP_STATUS_CALLBACK)-1LL )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x43,
      (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v29);
    JUMPOUT(0x1802481A4LL);
  }
  v42 = 118;
  v43 = 3;
  v30 = (DWORD *)&v42;
  do
  {
    if ( !WinHttpSetOption(*v22, *v30, v30 + 1, 4u) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x4C,
        (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v31);
      __debugbreak();
    }
    v30 += 2;
  }
  while ( v30 != (DWORD *)&Buffer );
  if ( a9 )
  {
    Buffer = 1;
    if ( !WinHttpSetOption(*v22, 0x4Fu, &Buffer, 4u) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x52,
        (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v32);
      __debugbreak();
    }
  }
  std::vector<enum gsl::byte>::resize((__int64 *)(a1 + 232), 0x2000uLL);
  v33 = std::make_shared<Microsoft::Diagnostics::HttpResponse,>(&v39);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
    (_QWORD *)(a1 + 288),
    v33);
  if ( v40 )
    std::_Ref_count_base::_Decref(v40);
  ImpersonationScope::~ImpersonationScope(&v38);
  v34 = (std::_Ref_count_base *)a2[1];
  if ( v34 )
    std::_Ref_count_base::_Decref(v34);
  v35 = (std::_Ref_count_base *)*((_QWORD *)v21 + 1);
  if ( v35 )
    std::_Ref_count_base::_Decref(v35);
  return a1;
}
