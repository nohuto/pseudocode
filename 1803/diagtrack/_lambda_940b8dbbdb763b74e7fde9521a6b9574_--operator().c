/*
 * XREFs of _lambda_940b8dbbdb763b74e7fde9521a6b9574_::operator() @ 0x1800CB4FC
 * Callers:
 *     wil::ResultFromException__lambda_940b8dbbdb763b74e7fde9521a6b9574___ @ 0x1800CA954 (wil--ResultFromException__lambda_940b8dbbdb763b74e7fde9521a6b9574___.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005179C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?GetLoggedInUserContext@UserManager@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18007FC50 (-GetLoggedInUserContext@UserManager@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     wil::ResultFromException__lambda_f0de17ff2dab67cba738f5c4c0970d2b___ @ 0x1800CA998 (wil--ResultFromException__lambda_f0de17ff2dab67cba738f5c4c0970d2b___.c)
 *     ?GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@5@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@VNetworkCost@23@@Z @ 0x1800CBB20 (-GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpConnection@Dia.c)
 *     ?GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEBVProxyOptions@23@_K@Z @ 0x1800CBC60 (-GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpSession@Diagnosti.c)
 *     ?get@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@XZ @ 0x1800CC464 (-get@-$task@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA-AV-$shar.c)
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@7@VHttpMethod@23@1AEBV?$vector@EV?$allocator@E@std@@@7@PEAUISequentialStream@@_NVcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@@Z @ 0x1800CE024 (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall lambda_940b8dbbdb763b74e7fde9521a6b9574_::operator()(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  __int64 LoggedInUserContext; // rbx
  __int64 v6; // rax
  __int64 v7; // xmm2_8
  int v8; // r9d
  __int64 v9; // rcx
  volatile signed __int32 *v10; // rbx
  int v11; // eax
  int v12; // r9d
  __int64 v13; // rcx
  __int64 *v14; // rax
  __int64 *v15; // rax
  std::_Ref_count_base *v16[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+70h] [rbp-90h] BYREF
  __int64 v18; // [rsp+78h] [rbp-88h] BYREF
  __int64 v19; // [rsp+80h] [rbp-80h] BYREF
  std::_Ref_count_base *v20; // [rsp+88h] [rbp-78h]
  std::_Ref_count_base *v21[2]; // [rsp+90h] [rbp-70h] BYREF
  int v22[4]; // [rsp+A0h] [rbp-60h] BYREF
  int v23[4]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v24[2]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v25[8]; // [rsp+D0h] [rbp-30h] BYREF
  std::_Ref_count_base *v26; // [rsp+D8h] [rbp-28h]
  __int64 v27; // [rsp+E0h] [rbp-20h]
  int v28; // [rsp+E8h] [rbp-18h] BYREF
  std::_Ref_count_base *v29; // [rsp+F0h] [rbp-10h]
  _BYTE v30[8]; // [rsp+F8h] [rbp-8h] BYREF
  std::_Ref_count_base *v31; // [rsp+100h] [rbp+0h]
  _BYTE v32[32]; // [rsp+108h] [rbp+8h] BYREF
  __int128 v33; // [rsp+128h] [rbp+28h] BYREF
  __int128 v34; // [rsp+138h] [rbp+38h]
  bool v35; // [rsp+148h] [rbp+48h]
  _BYTE pData[32]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v27 = -2LL;
  LoggedInUserContext = -1LL;
  if ( (dword_1802D6908 & 0x100) != 0 )
  {
    LoggedInUserContext = Microsoft::Diagnostics::UserManager::GetLoggedInUserContext(*(&xmmword_1802D68A8 + 1));
  }
  else if ( (unsigned int)hProvider > 4
         && (qword_1802D0100 & 0x5000) != 0
         && (qword_1802D0108 & 0x5000) == qword_1802D0108 )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022FF4C, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v6 = std::wstring::wstring((__int64)v32, *(_QWORD *)(a1 + 8));
  v33 = *(_OWORD *)v6;
  v34 = *(_OWORD *)(v6 + 16);
  v7 = v34;
  *(_QWORD *)(v6 + 16) = 0LL;
  *(_QWORD *)(v6 + 24) = 7LL;
  *(_WORD *)v6 = 0;
  v35 = v7 != 0;
  std::wstring::_Tidy_deallocate(v6);
  Microsoft::Diagnostics::HttpSessionManager::GetSession(*(_QWORD *)a1, v25, &v33, LoggedInUserContext);
  std::wstring::_Tidy_deallocate((__int64)&v33);
  Microsoft::Diagnostics::HttpSessionManager::GetConnection(
    *(_QWORD *)a1,
    (unsigned int)v16,
    (unsigned int)v25,
    *(_QWORD *)(a1 + 16),
    **(_BYTE **)(a1 + 24));
  v9 = **(_QWORD **)(a1 + 72);
  if ( v9 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
  v17 = v9;
  *(_OWORD *)v22 = 0LL;
  v10 = (volatile signed __int32 *)v16[1];
  if ( v16[1] )
  {
    _InterlockedIncrement((volatile signed __int32 *)v16[1] + 2);
    v10 = (volatile signed __int32 *)v16[1];
  }
  *(_OWORD *)v22 = *(_OWORD *)v16;
  LOBYTE(v8) = **(_BYTE **)(a1 + 40);
  Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync(
    (int)&v19,
    (int)v22,
    *(_QWORD *)(a1 + 32),
    v8,
    *(_QWORD *)(a1 + 48),
    *(_QWORD *)(a1 + 56),
    **(_QWORD **)(a1 + 64),
    1,
    (Concurrency::cancellation_token *)&v17,
    *(_QWORD *)a1 + 16LL);
  *(_OWORD *)v21 = 0LL;
  v24[0] = v21;
  v24[1] = &v19;
  v11 = wil::ResultFromException__lambda_f0de17ff2dab67cba738f5c4c0970d2b___((__int64)v24);
  if ( v11 == -2017128385 )
  {
    v13 = **(_QWORD **)(a1 + 72);
    if ( v13 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
      v10 = (volatile signed __int32 *)v16[1];
    }
    v18 = v13;
    *(_OWORD *)v23 = 0LL;
    if ( v10 )
    {
      _InterlockedIncrement(v10 + 2);
      v10 = (volatile signed __int32 *)v16[1];
    }
    *(_OWORD *)v23 = *(_OWORD *)v16;
    LOBYTE(v12) = **(_BYTE **)(a1 + 40);
    v14 = (__int64 *)Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync(
                       (int)&v28,
                       (int)v23,
                       *(_QWORD *)(a1 + 32),
                       v12,
                       *(_QWORD *)(a1 + 48),
                       *(_QWORD *)(a1 + 56),
                       **(_QWORD **)(a1 + 64),
                       0,
                       (Concurrency::cancellation_token *)&v18,
                       *(_QWORD *)a1 + 16LL);
    if ( &v19 != v14 )
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        &v19,
        v14);
    if ( v29 )
      std::_Ref_count_base::_Decref(v29);
    v15 = (__int64 *)Concurrency::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::get(&v19, v30);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      v21,
      v15);
    if ( v31 )
      std::_Ref_count_base::_Decref(v31);
  }
  else if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      153LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httpsessionmanager.cpp",
      (const char *)(unsigned int)v11);
    __debugbreak();
  }
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    *(_QWORD **)(a1 + 80),
    (__int64 *)v21);
  if ( v21[1] )
    std::_Ref_count_base::_Decref(v21[1]);
  if ( v20 )
    std::_Ref_count_base::_Decref(v20);
  if ( v10 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v10);
  if ( v26 )
    std::_Ref_count_base::_Decref(v26);
}
