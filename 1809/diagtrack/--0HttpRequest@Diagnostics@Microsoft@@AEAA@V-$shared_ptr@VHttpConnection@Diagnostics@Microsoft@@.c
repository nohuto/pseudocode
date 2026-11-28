/*
 * XREFs of ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@VHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@_NAEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x180020998
 * Callers:
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@_NVcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x180020EF4 (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180004C54 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x1800407D4 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@V-$basic_string_view@_WU.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064C0C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??0?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18006FE90 (--0-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x1800980B0 (--1ImpersonationScope@@QEAA@XZ.c)
 *     std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Resize__lambda_890c9a6e43773807ca0922f97431b50f___ @ 0x1800A6898 (std--vector_enum_gsl--byte_std--allocator_enum_gsl--byte___--_Resize__lambda_890c9a6e43773807ca0.c)
 *     ??$?0$$V@?$_Ref_count_obj@U?$_Task_completion_event_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAA@XZ @ 0x1800F37B8 (--$-0$$V@-$_Ref_count_obj@U-$_Task_completion_event_impl@V-$shared_ptr@UHttpResponse@Diagnostics.c)
 *     ??$make_shared@UHttpResponse@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@0@XZ @ 0x1800F4260 (--$make_shared@UHttpResponse@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UHttpResponse@Dia.c)
 *     ??0ImpersonationScope@@QEAA@PEAX@Z @ 0x1800F440C (--0ImpersonationScope@@QEAA@PEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?WinHttpCloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800F6F74 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-WinHttpCloseHandle@@YAH0@ZU-$integra.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Microsoft::Diagnostics::HttpRequest::HttpRequest(
        __int64 a1,
        _QWORD *a2,
        __int128 *a3,
        char a4,
        __int128 *a5,
        __int64 a6,
        __int64 a7,
        char a8,
        _QWORD *a9,
        __int64 a10)
{
  __int64 v13; // rax
  const WCHAR *v14; // r14
  HINTERNET *v15; // r12
  _QWORD *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  const char *v19; // r9
  const WCHAR *v20; // rdx
  HINTERNET v21; // rax
  const char *v22; // r9
  const char *v23; // r9
  DWORD *v24; // rbx
  const char *v25; // r9
  const char *v26; // r9
  __int64 v27; // rax
  std::_Ref_count_base *v28; // rcx
  _BYTE v30[8]; // [rsp+40h] [rbp-41h] BYREF
  __int64 v31; // [rsp+48h] [rbp-39h]
  __int128 v32; // [rsp+50h] [rbp-31h] BYREF
  __int128 v33; // [rsp+60h] [rbp-21h] BYREF
  _BYTE v34[8]; // [rsp+70h] [rbp-11h] BYREF
  std::_Ref_count_base *v35; // [rsp+78h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+47h]
  int v37; // [rsp+E0h] [rbp+5Fh] BYREF
  int v38; // [rsp+E4h] [rbp+63h]
  int Buffer; // [rsp+E8h] [rbp+67h] BYREF

  v31 = -2LL;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v13 = a2[1];
  if ( v13 )
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
  *(_QWORD *)a1 = *a2;
  *(_QWORD *)(a1 + 8) = a2[1];
  v32 = *a3;
  v14 = (const WCHAR *)(a1 + 16);
  std::wstring::wstring(a1 + 16, &v32);
  *(_BYTE *)(a1 + 48) = a4;
  std::vector<enum gsl::byte>::vector<enum gsl::byte>(a1 + 56, a6);
  v33 = *a5;
  std::wstring::wstring(a1 + 80, &v33);
  *(_QWORD *)(a1 + 112) = a7;
  v15 = (HINTERNET *)(a1 + 120);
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
  v16 = a9;
  v17 = a9[1];
  if ( v17 )
    _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
  *(_QWORD *)(a1 + 248) = *v16;
  *(_QWORD *)(a1 + 256) = v16[1];
  *(_BYTE *)(a1 + 264) = 0;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = a10;
  a5 = (__int128 *)(a1 + 296);
  a5 = (__int128 *)operator new(0xA0uLL);
  v18 = std::_Ref_count_obj<Concurrency::details::_Task_completion_event_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::_Ref_count_obj<Concurrency::details::_Task_completion_event_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>(a5);
  *(_QWORD *)(a1 + 296) = v18 + 16;
  *(_QWORD *)(a1 + 304) = v18;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_BYTE *)(a1 + 328) = 0;
  ImpersonationScope::ImpersonationScope((ImpersonationScope *)v30, *(void **)(**(_QWORD **)a1 + 48LL));
  if ( a4 )
  {
    if ( a4 != 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        57LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
        v19);
      __debugbreak();
    }
    v20 = (const WCHAR *)L"POST";
  }
  else
  {
    v20 = L"GET";
  }
  if ( *((_QWORD *)v14 + 3) >= 8uLL )
    v14 = *(const WCHAR **)v14;
  v21 = WinHttpOpenRequest(*(HINTERNET *)(*(_QWORD *)a1 + 56LL), v20, v14, 0LL, 0LL, 0LL, 0x800000u);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    a1 + 120,
    v21);
  if ( !*v15 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x3D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
      v22);
    __debugbreak();
  }
  if ( WinHttpSetStatusCallback(
         *v15,
         Microsoft::Diagnostics::HttpRequest::StaticWinHttpCompletionCallback,
         0x17F0C30u,
         0LL) == (WINHTTP_STATUS_CALLBACK)-1LL )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x40,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
      v23);
    __debugbreak();
  }
  v37 = 118;
  v38 = 3;
  v24 = (DWORD *)&v37;
  do
  {
    if ( !WinHttpSetOption(*v15, *v24, v24 + 1, 4u) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x49,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
        v25);
      __debugbreak();
    }
    v24 += 2;
  }
  while ( v24 != (DWORD *)&Buffer );
  if ( a8 )
  {
    Buffer = 1;
    if ( !WinHttpSetOption(*v15, 0x4Fu, &Buffer, 4u) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x4F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
        v26);
      __debugbreak();
    }
  }
  std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Resize__lambda_890c9a6e43773807ca0922f97431b50f___(
    a1 + 216,
    0x2000LL);
  v27 = std::make_shared<Microsoft::Diagnostics::HttpResponse,>(v34);
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    a1 + 272,
    v27);
  if ( v35 )
    std::_Ref_count_base::_Decref(v35);
  ImpersonationScope::~ImpersonationScope((ImpersonationScope *)v30);
  v28 = (std::_Ref_count_base *)a2[1];
  if ( v28 )
    std::_Ref_count_base::_Decref(v28);
  return a1;
}
