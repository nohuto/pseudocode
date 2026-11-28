/*
 * XREFs of ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@VHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@_NAEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@@Z @ 0x1800BAB44
 * Callers:
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@_NVcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@@Z @ 0x1800B9C44 (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18002913C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180074824 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180088C64 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B1B6C (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B2B94 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?WinHttpCloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800BA984 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-WinHttpCloseHandle@@YAH0@ZU-$integra.c)
 *     ??$make_shared@UHttpResponse@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@0@XZ @ 0x1800BA9F4 (--$make_shared@UHttpResponse@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UHttpResponse@Dia.c)
 *     ??0?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800BAAA0 (--0-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ?ImpersonateUser@HttpSession@Diagnostics@Microsoft@@QEBA?AVImpersonationScope@@XZ @ 0x1800BAB1C (-ImpersonateUser@HttpSession@Diagnostics@Microsoft@@QEBA-AVImpersonationScope@@XZ.c)
 *     ??$make_shared@U?$_Task_completion_event_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@$$V@std@@YA?AV?$shared_ptr@U?$_Task_completion_event_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@0@XZ @ 0x1800BAEA0 (--$make_shared@U-$_Task_completion_event_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@.c)
 *     ?resize@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAX_K@Z @ 0x1800BB520 (-resize@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Microsoft::Diagnostics::HttpRequest::HttpRequest(
        __int64 a1,
        _QWORD *a2,
        __m128i *a3,
        unsigned __int8 a4,
        __m128i *a5,
        __int64 a6,
        __int64 a7,
        char a8,
        _QWORD *a9)
{
  int v9; // ebx
  __int64 v12; // rax
  const WCHAR *v13; // rsi
  HINTERNET *v14; // r15
  _QWORD *v15; // rcx
  __int64 v16; // rax
  const char *v17; // r9
  const WCHAR *v18; // rdx
  void *v19; // rax
  const char *v20; // r9
  wil::details::in1diag3 *v21; // rax
  const char *v22; // r9
  DWORD v23; // edx
  int *i; // rbx
  const char *v25; // r9
  const char *v26; // r9
  __int64 *v27; // rax
  BOOL v28; // eax
  const char *v29; // r9
  wil::details::in1diag3 *v30; // rcx
  std::_Ref_count_base *v31; // rcx
  void *v33; // [rsp+40h] [rbp-28h] BYREF
  __int64 v34; // [rsp+48h] [rbp-20h] BYREF
  std::_Ref_count_base *v35; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  int v37; // [rsp+C0h] [rbp+58h] BYREF
  int v38; // [rsp+C4h] [rbp+5Ch]
  int Buffer; // [rsp+C8h] [rbp+60h] BYREF

  v9 = a4;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v12 = a2[1];
  if ( v12 )
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
  *(_QWORD *)a1 = *a2;
  *(_QWORD *)(a1 + 8) = a2[1];
  v13 = (const WCHAR *)(a1 + 16);
  std::wstring::wstring((_QWORD *)(a1 + 16), a3);
  *(_BYTE *)(a1 + 48) = v9;
  std::vector<enum gsl::byte>::vector<enum gsl::byte>((__int64 *)(a1 + 56), a6);
  std::wstring::wstring((_QWORD *)(a1 + 80), a5);
  *(_QWORD *)(a1 + 112) = a7;
  v14 = (HINTERNET *)(a1 + 120);
  *(_QWORD *)(a1 + 120) = 0LL;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(a1 + 128));
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_BYTE *)(a1 + 240) = 0;
  *(_DWORD *)(a1 + 244) = 0;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  v15 = a9;
  v16 = a9[1];
  if ( v16 )
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
  *(_QWORD *)(a1 + 248) = *v15;
  *(_QWORD *)(a1 + 256) = v15[1];
  *(_BYTE *)(a1 + 264) = 0;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  a5 = (__m128i *)(a1 + 288);
  std::make_shared<Concurrency::details::_Task_completion_event_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>,>();
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_BYTE *)(a1 + 320) = 0;
  Microsoft::Diagnostics::HttpSession::ImpersonateUser(**(_QWORD **)a1, (ImpersonationScope *)&v33);
  if ( (_BYTE)v9 )
  {
    if ( v9 != 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x36,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
        v17);
      __debugbreak();
    }
    v18 = (const WCHAR *)L"POST";
  }
  else
  {
    v18 = L"GET";
  }
  if ( *((_QWORD *)v13 + 3) >= 8uLL )
    v13 = *(const WCHAR **)v13;
  v19 = WinHttpOpenRequest(*(HINTERNET *)(*(_QWORD *)a1 + 56LL), v18, v13, 0LL, 0LL, 0LL, 0x800000u);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    (void **)(a1 + 120),
    v19);
  v21 = retaddr;
  if ( !*v14 )
  {
LABEL_27:
    wil::details::in1diag3::Throw_GetLastError(
      v21,
      (void *)0x3A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
      v20);
    __debugbreak();
  }
  if ( WinHttpSetStatusCallback(
         *v14,
         (WINHTTP_STATUS_CALLBACK)Microsoft::Diagnostics::HttpRequest::StaticWinHttpCompletionCallback,
         0x17F0C30u,
         0LL) == (WINHTTP_STATUS_CALLBACK)-1LL )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x3D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
      v22);
    __debugbreak();
  }
  v23 = 118;
  v37 = 118;
  v38 = 3;
  for ( i = &v37; ; v23 = *i )
  {
    if ( !WinHttpSetOption(*v14, v23, i + 1, 4u) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x46,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
        v25);
LABEL_26:
      wil::details::in1diag3::_FailFast_GetLastError(
        v30,
        (void *)0x1E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\ImpersonationScope.h",
        v29);
      goto LABEL_27;
    }
    i += 2;
    if ( i == &Buffer )
      break;
  }
  if ( a8 )
  {
    Buffer = 1;
    if ( !WinHttpSetOption(*v14, 0x4Fu, &Buffer, 4u) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x4C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
        v26);
      __debugbreak();
    }
  }
  std::vector<enum gsl::byte>::resize(a1 + 216, 0x2000LL);
  v27 = std::make_shared<Microsoft::Diagnostics::HttpResponse,>(&v34);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
    (_QWORD *)(a1 + 272),
    v27);
  if ( v35 )
    std::_Ref_count_base::_Decref(v35);
  v28 = RevertToSelf();
  v30 = retaddr;
  if ( !v28 )
    goto LABEL_26;
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v33);
  v31 = (std::_Ref_count_base *)a2[1];
  if ( v31 )
    std::_Ref_count_base::_Decref(v31);
  return a1;
}
