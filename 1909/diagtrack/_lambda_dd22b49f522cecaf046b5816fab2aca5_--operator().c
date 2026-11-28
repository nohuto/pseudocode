/*
 * XREFs of _lambda_dd22b49f522cecaf046b5816fab2aca5_::operator() @ 0x180027580
 * Callers:
 *     wil::ResultFromException__lambda_dd22b49f522cecaf046b5816fab2aca5___ @ 0x180027534 (wil--ResultFromException__lambda_dd22b49f522cecaf046b5816fab2aca5___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$shared_any_t@V?$event_t@V?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@AEBV01@@Z @ 0x180014980 (--0-$shared_any_t@V-$event_t@V-$shared_storage@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$r.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800149B0 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     wil::ResultFromException__lambda_4b92d8a3d38ccfde55888d761e5863cb___ @ 0x1800274C0 (wil--ResultFromException__lambda_4b92d8a3d38ccfde55888d761e5863cb___.c)
 *     ?GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEBVProxyOptions@23@_KPEAUHttpTimeouts@23@@Z @ 0x180027B8C (-GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpSession@Diagnosti.c)
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@_NVHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@2Vcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@7@@Z @ 0x18002846C (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??1ProxyOptions@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801FD024 (--1ProxyOptions@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VNetworkCost@23@@Z @ 0x1801FD0F8 (-GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpConnection@Dia.c)
 *     ?get@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@XZ @ 0x1801FD8E0 (-get@-$task@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA-AV-$shar.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall lambda_dd22b49f522cecaf046b5816fab2aca5_::operator()(__int64 **a1)
{
  __int64 v2; // rcx
  int v3; // eax
  __int64 *v4; // rdi
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r9
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rdx
  __int64 *v11; // r9
  __int64 v12; // rax
  __int64 v13; // r11
  __int64 *v14; // rax
  __int64 *v15; // rax
  wil::details::in1diag3 *v16; // rcx
  int v17; // [rsp+28h] [rbp-E0h]
  int v18; // [rsp+28h] [rbp-E0h]
  char v19; // [rsp+48h] [rbp-C0h]
  int v20; // [rsp+48h] [rbp-C0h]
  __int64 v21; // [rsp+60h] [rbp-A8h]
  __int64 v22; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+70h] [rbp-98h] BYREF
  __int64 v24; // [rsp+78h] [rbp-90h] BYREF
  __int64 v25; // [rsp+88h] [rbp-80h] BYREF
  std::_Ref_count_base *v26; // [rsp+90h] [rbp-78h]
  std::_Ref_count_base *v27[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-60h] BYREF
  std::_Ref_count_base *v29; // [rsp+B0h] [rbp-58h]
  _QWORD v30[2]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v31[8]; // [rsp+C8h] [rbp-40h] BYREF
  std::_Ref_count_base *v32; // [rsp+D0h] [rbp-38h]
  __int64 v33; // [rsp+D8h] [rbp-30h]
  __int128 v34; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v35; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v36; // [rsp+108h] [rbp+0h] BYREF
  __int128 v37; // [rsp+118h] [rbp+10h] BYREF
  __int64 v38; // [rsp+128h] [rbp+20h] BYREF
  __int64 v39; // [rsp+138h] [rbp+30h] BYREF
  __int128 v40; // [rsp+148h] [rbp+40h] BYREF
  __int128 v41; // [rsp+158h] [rbp+50h] BYREF
  __int64 v42; // [rsp+168h] [rbp+60h] BYREF
  __int64 v43; // [rsp+178h] [rbp+70h] BYREF
  __int128 v44; // [rsp+188h] [rbp+80h] BYREF
  __int128 v45; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v46[8]; // [rsp+1A8h] [rbp+A0h] BYREF
  std::_Ref_count_base *v47; // [rsp+1B0h] [rbp+A8h]
  std::_Ref_count_base *v48; // [rsp+1C0h] [rbp+B8h]
  _BYTE v49[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  __int64 v50; // [rsp+1D8h] [rbp+D0h]
  int v51; // [rsp+1E8h] [rbp+E0h]
  _BYTE v52[32]; // [rsp+1F0h] [rbp+E8h] BYREF
  _BYTE v53[40]; // [rsp+210h] [rbp+108h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+250h] [rbp+148h]

  v33 = -2LL;
  v23 = 0LL;
  v2 = **a1;
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v3 = UMgrQueryUserContext(v2, &v23);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        130LL,
        (__int64)"onecore\\base\\telemetry\\http\\lib\\httpsessionmanager.cpp",
        (const char *)(unsigned int)v3);
      goto LABEL_26;
    }
  }
  v4 = a1[1];
  v36 = *(_OWORD *)a1[5];
  v35 = *(_OWORD *)a1[4];
  v34 = *(_OWORD *)a1[2];
  v5 = *(_DWORD *)a1[3];
  std::wstring::wstring(v49, &v34);
  v51 = v5;
  std::wstring::wstring(v52, &v35);
  std::wstring::wstring(v53, &v36);
  v53[32] = v50 != 0;
  Microsoft::Diagnostics::HttpSessionManager::GetSession(v4, v31, v49, v23, *a1[6]);
  Microsoft::Diagnostics::ProxyOptions::~ProxyOptions((Microsoft::Diagnostics::ProxyOptions *)v49);
  v37 = *(_OWORD *)a1[7];
  Microsoft::Diagnostics::HttpSessionManager::GetConnection(
    (unsigned int)a1[1],
    (unsigned int)&v28,
    (unsigned int)v31,
    (unsigned int)&v37,
    *(_BYTE *)a1[8]);
  wil::shared_any_t<wil::event_t<wil::details::shared_storage<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>,wil::err_exception_policy>>::shared_any_t<wil::event_t<wil::details::shared_storage<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>,wil::err_exception_policy>>(
    &v38,
    a1[1] + 4);
  v6 = *a1[15];
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  v24 = v6;
  v40 = *(_OWORD *)a1[12];
  v41 = *(_OWORD *)a1[9];
  wil::shared_any_t<wil::event_t<wil::details::shared_storage<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>,wil::err_exception_policy>>::shared_any_t<wil::event_t<wil::details::shared_storage<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>,wil::err_exception_policy>>(
    &v39,
    &v28);
  v21 = v7;
  v19 = 1;
  LOBYTE(v17) = *(_BYTE *)a1[11];
  LOBYTE(v7) = *(_BYTE *)a1[10];
  Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync(
    &v25,
    v8,
    &v41,
    v7,
    v17,
    &v40,
    a1[13],
    *a1[14],
    v19,
    &v24,
    a1[1] + 2,
    v21);
  *(_OWORD *)v27 = 0LL;
  v30[0] = v27;
  v30[1] = &v25;
  v9 = wil::ResultFromException__lambda_4b92d8a3d38ccfde55888d761e5863cb___((__int64)v30);
  if ( v9 != -2017128385 )
  {
    v16 = retaddr;
    if ( v9 >= 0 )
      goto LABEL_14;
LABEL_26:
    wil::details::in1diag3::Throw_Hr(
      v16,
      161LL,
      (__int64)"onecore\\base\\telemetry\\http\\lib\\httpsessionmanager.cpp",
      (const char *)(unsigned int)v9);
    __debugbreak();
  }
  wil::shared_any_t<wil::event_t<wil::details::shared_storage<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>,wil::err_exception_policy>>::shared_any_t<wil::event_t<wil::details::shared_storage<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>,wil::err_exception_policy>>(
    &v42,
    a1[1] + 4);
  v10 = *a1[15];
  if ( v10 )
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
  v22 = v10;
  v44 = *(_OWORD *)a1[12];
  v45 = *(_OWORD *)a1[9];
  wil::shared_any_t<wil::event_t<wil::details::shared_storage<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>,wil::err_exception_policy>>::shared_any_t<wil::event_t<wil::details::shared_storage<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>,wil::err_exception_policy>>(
    &v43,
    &v28);
  v11 = a1[10];
  LOBYTE(v20) = 0;
  LOBYTE(v18) = *(_BYTE *)a1[11];
  LOBYTE(v11) = *(_BYTE *)v11;
  v14 = (__int64 *)Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync(
                     v46,
                     v12,
                     &v45,
                     v11,
                     v18,
                     &v44,
                     a1[13],
                     *a1[14],
                     v20,
                     &v22,
                     a1[1] + 2,
                     v13);
  if ( &v25 != v14 )
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      &v25,
      v14);
  if ( v47 )
    std::_Ref_count_base::_Decref(v47);
  v15 = (__int64 *)Concurrency::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::get(&v25);
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    v27,
    v15);
  if ( v48 )
    std::_Ref_count_base::_Decref(v48);
LABEL_14:
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    a1[16],
    (__int64 *)v27);
  if ( v27[1] )
    std::_Ref_count_base::_Decref(v27[1]);
  if ( v26 )
    std::_Ref_count_base::_Decref(v26);
  if ( v29 )
    std::_Ref_count_base::_Decref(v29);
  if ( v32 )
    std::_Ref_count_base::_Decref(v32);
}
