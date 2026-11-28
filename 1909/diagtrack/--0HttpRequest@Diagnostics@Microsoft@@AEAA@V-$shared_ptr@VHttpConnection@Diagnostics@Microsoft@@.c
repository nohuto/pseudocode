/*
 * XREFs of ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_NVHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@2AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@4@@Z @ 0x180027E38
 * Callers:
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@_NVHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@2Vcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@7@@Z @ 0x18002846C (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180004D54 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??0?$shared_any_t@V?$event_t@V?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@AEBV01@@Z @ 0x180014980 (--0-$shared_any_t@V-$event_t@V-$shared_storage@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$r.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800149B0 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180045C44 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x18008EB08 (--1ImpersonationScope@@QEAA@XZ.c)
 *     std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Resize__lambda_890c9a6e43773807ca0922f97431b50f___ @ 0x18009E508 (std--vector_enum_gsl--byte_std--allocator_enum_gsl--byte___--_Resize__lambda_890c9a6e43773807ca0.c)
 *     ??$make_shared@UHttpResponse@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@0@XZ @ 0x1800E6F90 (--$make_shared@UHttpResponse@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UHttpResponse@Dia.c)
 *     ??$?0$$V@?$_Ref_count_obj@U?$_Task_completion_event_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAA@XZ @ 0x1801FD978 (--$-0$$V@-$_Ref_count_obj@U-$_Task_completion_event_impl@V-$shared_ptr@UHttpResponse@Diagnostics.c)
 *     ??0?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1801FE1AC (--0-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0ImpersonationScope@@QEAA@PEAX@Z @ 0x1801FE230 (--0ImpersonationScope@@QEAA@PEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?WinHttpCloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180200CC0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-WinHttpCloseHandle@@YAH0@ZU-$integra.c)
 */

// Hidden C++ exception states: #wind=16
_QWORD *__fastcall Microsoft::Diagnostics::HttpRequest::HttpRequest(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        char a4,
        char a5,
        __int64 a6,
        __int64 a7,
        void *a8,
        char a9,
        _QWORD *a10,
        _QWORD *a11)
{
  __int64 v14; // rax
  const WCHAR *v15; // r14
  char v16; // bl
  HINTERNET *v17; // r12
  _QWORD *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  const char *v21; // r9
  const WCHAR *v22; // rdx
  HINTERNET v23; // rax
  const char *v24; // r9
  const char *v25; // r9
  DWORD *v26; // rbx
  const char *v27; // r9
  const char *v28; // r9
  __int64 *v29; // rax
  std::_Ref_count_base *v30; // rcx
  std::_Ref_count_base *v31; // rcx
  _DWORD v33[2]; // [rsp+40h] [rbp-30h] BYREF
  char v34[8]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v35; // [rsp+50h] [rbp-20h]
  char v36[8]; // [rsp+58h] [rbp-18h] BYREF
  std::_Ref_count_base *v37; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  int Buffer; // [rsp+C8h] [rbp+58h] BYREF

  v35 = -2LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  v14 = a2[1];
  if ( v14 )
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
  *a1 = *a2;
  a1[1] = a2[1];
  v15 = (const WCHAR *)(a1 + 2);
  std::wstring::wstring(a1 + 2, a3);
  *((_BYTE *)a1 + 48) = a4;
  v16 = a5;
  *((_BYTE *)a1 + 49) = a5;
  std::vector<enum gsl::byte>::vector<enum gsl::byte>(a1 + 7, a7);
  std::wstring::wstring(a1 + 10, a6);
  wil::shared_any_t<wil::event_t<wil::details::shared_storage<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>,wil::err_exception_policy>>::shared_any_t<wil::event_t<wil::details::shared_storage<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>,wil::err_exception_policy>>(
    a1 + 14,
    a11);
  a1[16] = a8;
  v17 = (HINTERNET *)(a1 + 17);
  a1[17] = 0LL;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(a1 + 18));
  a1[28] = 0LL;
  a1[29] = 0LL;
  a1[30] = 0LL;
  a1[31] = 0LL;
  *((_BYTE *)a1 + 256) = 0;
  *((_DWORD *)a1 + 65) = 0;
  a1[33] = 0LL;
  a1[34] = 0LL;
  v18 = a10;
  v19 = a10[1];
  if ( v19 )
    _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
  a1[33] = *v18;
  a1[34] = v18[1];
  *((_BYTE *)a1 + 280) = 0;
  a1[36] = 0LL;
  a1[37] = 0LL;
  a8 = a1 + 38;
  a8 = operator new(0xA0uLL);
  v20 = std::_Ref_count_obj<Concurrency::details::_Task_completion_event_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::_Ref_count_obj<Concurrency::details::_Task_completion_event_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>(a8);
  a1[38] = v20 + 16;
  a1[39] = v20;
  a1[40] = 0LL;
  a1[41] = 0LL;
  *((_BYTE *)a1 + 336) = 0;
  ImpersonationScope::ImpersonationScope((ImpersonationScope *)v34, *(void **)(*(_QWORD *)*a1 + 120LL));
  if ( v16 )
  {
    if ( v16 != 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x3C,
        (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v21);
      __debugbreak();
    }
    v22 = (const WCHAR *)L"POST";
  }
  else
  {
    v22 = L"GET";
  }
  if ( *((_QWORD *)v15 + 3) >= 8uLL )
    v15 = *(const WCHAR **)v15;
  v23 = WinHttpOpenRequest(*(HINTERNET *)(*a1 + 56LL), v22, v15, 0LL, 0LL, 0LL, 0x800000u);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    a1 + 17,
    v23);
  if ( !*v17 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x40,
      (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v24);
    __debugbreak();
  }
  if ( WinHttpSetStatusCallback(
         *v17,
         Microsoft::Diagnostics::HttpRequest::StaticWinHttpCompletionCallback,
         0x17F0C30u,
         0LL) == (WINHTTP_STATUS_CALLBACK)-1LL )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x43,
      (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v25);
    __debugbreak();
  }
  v33[0] = 118;
  v33[1] = 3;
  v26 = v33;
  do
  {
    if ( !WinHttpSetOption(*v17, *v26, v26 + 1, 4u) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x4C,
        (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v27);
      __debugbreak();
    }
    v26 += 2;
  }
  while ( v26 != (DWORD *)v34 );
  if ( a9 )
  {
    Buffer = 1;
    if ( !WinHttpSetOption(*v17, 0x4Fu, &Buffer, 4u) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x52,
        (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v28);
      __debugbreak();
    }
  }
  std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Resize__lambda_890c9a6e43773807ca0922f97431b50f___(
    a1 + 29,
    0x2000LL);
  v29 = (__int64 *)std::make_shared<Microsoft::Diagnostics::HttpResponse,>(v36);
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    a1 + 36,
    v29);
  if ( v37 )
    std::_Ref_count_base::_Decref(v37);
  ImpersonationScope::~ImpersonationScope((ImpersonationScope *)v34);
  v30 = (std::_Ref_count_base *)a2[1];
  if ( v30 )
    std::_Ref_count_base::_Decref(v30);
  v31 = (std::_Ref_count_base *)a11[1];
  if ( v31 )
    std::_Ref_count_base::_Decref(v31);
  return a1;
}
