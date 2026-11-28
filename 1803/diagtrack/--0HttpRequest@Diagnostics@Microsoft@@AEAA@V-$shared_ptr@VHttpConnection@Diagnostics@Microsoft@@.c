/*
 * XREFs of ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@VHttpMethod@12@1AEBV?$vector@EV?$allocator@E@std@@@4@PEAUISequentialStream@@_NAEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@@Z @ 0x1800CD0F0
 * Callers:
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@7@VHttpMethod@23@1AEBV?$vector@EV?$allocator@E@std@@@7@PEAUISequentialStream@@_NVcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@@Z @ 0x1800CE024 (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005179C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x18007F374 (--1ImpersonationScope@@QEAA@XZ.c)
 *     std::vector_unsigned_char_std::allocator_unsigned_char___::_Resize__lambda_2b51424039c320f102fd798e073c89b2___ @ 0x1800C8330 (std--vector_unsigned_char_std--allocator_unsigned_char___--_Resize__lambda_2b51424039c320f102fd7.c)
 *     ??$?0$$V@?$_Ref_count_obj@U?$_Task_completion_event_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAA@XZ @ 0x1800CC4F8 (--$-0$$V@-$_Ref_count_obj@U-$_Task_completion_event_impl@V-$shared_ptr@UHttpResponse@Diagnostics.c)
 *     ??$make_shared@UHttpResponse@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@0@XZ @ 0x1800CCEB8 (--$make_shared@UHttpResponse@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UHttpResponse@Dia.c)
 *     ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@AEBV01@@Z @ 0x1800CD050 (--0-$vector@EV-$allocator@E@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0ImpersonationScope@@QEAA@PEAX@Z @ 0x1800CD508 (--0ImpersonationScope@@QEAA@PEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?WinHttpCloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800D0028 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-WinHttpCloseHandle@@YAH0@ZU-$integra.c)
 */

// Hidden C++ exception states: #wind=14
_QWORD *__fastcall Microsoft::Diagnostics::HttpRequest::HttpRequest(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        void *a7,
        char a8,
        _QWORD *a9)
{
  __int64 v12; // rax
  const WCHAR *v13; // r14
  HINTERNET *v14; // r15
  _QWORD *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  const char *v18; // r9
  const WCHAR *v19; // rdx
  HINTERNET v20; // rax
  const char *v21; // r9
  const char *v22; // r9
  DWORD v23; // edx
  HANDLE *i; // rbx
  const char *v25; // r9
  const char *v26; // r9
  __int64 *v27; // rax
  std::_Ref_count_base *v28; // rcx
  _DWORD v30[2]; // [rsp+40h] [rbp-30h] BYREF
  HANDLE v31[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v32; // [rsp+58h] [rbp-18h] BYREF
  std::_Ref_count_base *v33; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  int Buffer; // [rsp+C8h] [rbp+58h] BYREF

  v31[1] = (HANDLE)-2LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  v12 = a2[1];
  if ( v12 )
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
  *a1 = *a2;
  a1[1] = a2[1];
  v13 = (const WCHAR *)(a1 + 2);
  std::wstring::wstring((__int64)(a1 + 2), a3);
  *((_BYTE *)a1 + 48) = a4;
  std::vector<unsigned char>::vector<unsigned char>((__int64)(a1 + 7), a6);
  std::wstring::wstring((__int64)(a1 + 10), a5);
  a1[14] = a7;
  v14 = (HINTERNET *)(a1 + 15);
  a1[15] = 0LL;
  _Mtx_init_in_situ((_Mtx_t)(a1 + 16), 258);
  a1[26] = 0LL;
  a1[27] = 0LL;
  a1[28] = 0LL;
  a1[29] = 0LL;
  *((_BYTE *)a1 + 240) = 0;
  *((_DWORD *)a1 + 61) = 0;
  a1[31] = 0LL;
  a1[32] = 0LL;
  v15 = a9;
  v16 = a9[1];
  if ( v16 )
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
  a1[31] = *v15;
  a1[32] = v15[1];
  *((_BYTE *)a1 + 264) = 0;
  a1[34] = 0LL;
  a1[35] = 0LL;
  a7 = a1 + 36;
  a7 = operator new(0xA0uLL);
  v17 = std::_Ref_count_obj<Concurrency::details::_Task_completion_event_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::_Ref_count_obj<Concurrency::details::_Task_completion_event_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>((__int64)a7);
  a1[36] = v17 + 16;
  a1[37] = v17;
  a1[38] = 0LL;
  a1[39] = 0LL;
  *((_BYTE *)a1 + 320) = 0;
  ImpersonationScope::ImpersonationScope((ImpersonationScope *)v31, *(void **)(*(_QWORD *)*a1 + 48LL));
  if ( *((_QWORD *)v13 + 3) >= 8uLL )
    v13 = *(const WCHAR **)v13;
  if ( *((_BYTE *)a1 + 48) )
  {
    if ( *((_BYTE *)a1 + 48) != 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        16LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
        v18);
      __debugbreak();
    }
    v19 = (const WCHAR *)L"POST";
  }
  else
  {
    v19 = L"GET";
  }
  v20 = WinHttpOpenRequest(*(HINTERNET *)(*a1 + 56LL), v19, v13, 0LL, 0LL, 0LL, 0x800000u);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    a1 + 15,
    v20);
  if ( !*v14 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x3A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
      v21);
    __debugbreak();
  }
  if ( WinHttpSetStatusCallback(
         *v14,
         Microsoft::Diagnostics::HttpRequest::StaticWinHttpCompletionCallback,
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
  v30[0] = 118;
  v30[1] = 3;
  for ( i = (HANDLE *)v30; ; v23 = *(_DWORD *)i )
  {
    if ( !WinHttpSetOption(*v14, v23, (char *)i + 4, 4u) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x46,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
        v25);
      __debugbreak();
    }
    if ( ++i == v31 )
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
  std::vector_unsigned_char_std::allocator_unsigned_char___::_Resize__lambda_2b51424039c320f102fd798e073c89b2___(
    a1 + 27,
    0x2000uLL);
  v27 = std::make_shared<Microsoft::Diagnostics::HttpResponse,>(&v32);
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    a1 + 34,
    v27);
  if ( v33 )
    std::_Ref_count_base::_Decref(v33);
  ImpersonationScope::~ImpersonationScope(v31);
  v28 = (std::_Ref_count_base *)a2[1];
  if ( v28 )
    std::_Ref_count_base::_Decref(v28);
  return a1;
}
