/*
 * XREFs of _lambda_5f304e731b7d09fc841c1715a9d423ea_::operator() @ 0x180020340
 * Callers:
 *     wil::ResultFromException__lambda_5f304e731b7d09fc841c1715a9d423ea___ @ 0x180020280 (wil--ResultFromException__lambda_5f304e731b7d09fc841c1715a9d423ea___.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::ResultFromException__lambda_de281a11038226f0e6758273471ae1c9___ @ 0x1800202CC (wil--ResultFromException__lambda_de281a11038226f0e6758273471ae1c9___.c)
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@_NVcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x180020EF4 (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x1800407D4 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@V-$basic_string_view@_WU.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180040E68 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800478F8 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??0?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800649B0 (--0-$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064C0C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?GetLoggedInUserContext@UserManager@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18009970C (-GetLoggedInUserContext@UserManager@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VNetworkCost@23@@Z @ 0x1800F2D58 (-GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpConnection@Dia.c)
 *     ?GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEBVProxyOptions@23@_K@Z @ 0x1800F2F30 (-GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpSession@Diagnosti.c)
 *     ?get@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@XZ @ 0x1800F3720 (-get@-$task@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA-AV-$shar.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall lambda_5f304e731b7d09fc841c1715a9d423ea_::operator()(__int64 a1)
{
  unsigned __int64 LoggedInUserContext; // rdi
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  __int64 v6; // rcx
  int v7; // r9d
  int v8; // eax
  int v9; // eax
  __int64 v10; // rcx
  _BYTE *v11; // r9
  int v12; // eax
  int *v13; // rax
  __int64 v14; // rax
  __int64 v15; // [rsp+70h] [rbp-98h] BYREF
  __int64 v16; // [rsp+78h] [rbp-90h] BYREF
  int v17; // [rsp+80h] [rbp-88h] BYREF
  std::_Ref_count_base *v18; // [rsp+88h] [rbp-80h]
  std::_Ref_count_base *v19[2]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v20[8]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v21[8]; // [rsp+A8h] [rbp-60h] BYREF
  std::_Ref_count_base *v22; // [rsp+B0h] [rbp-58h]
  _QWORD v23[2]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v24[8]; // [rsp+C8h] [rbp-40h] BYREF
  std::_Ref_count_base *v25; // [rsp+D0h] [rbp-38h]
  __int64 v26; // [rsp+D8h] [rbp-30h]
  __int128 v27; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v28; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v29[16]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v30[2]; // [rsp+118h] [rbp+10h] BYREF
  int v31[4]; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v32[16]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v33[2]; // [rsp+148h] [rbp+40h] BYREF
  int v34[4]; // [rsp+158h] [rbp+50h] BYREF
  int v35; // [rsp+168h] [rbp+60h] BYREF
  std::_Ref_count_base *v36; // [rsp+170h] [rbp+68h]
  std::_Ref_count_base *v37; // [rsp+180h] [rbp+78h]
  _BYTE v38[16]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v39[16]; // [rsp+198h] [rbp+90h] BYREF
  __int64 v40; // [rsp+1A8h] [rbp+A0h]
  bool v41; // [rsp+1B8h] [rbp+B0h]
  _BYTE pData[32]; // [rsp+1C0h] [rbp+B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v26 = -2LL;
  LoggedInUserContext = 0LL;
  if ( (unsigned __int16)(dword_18034508A - 3) > 1u )
  {
    if ( (*(_DWORD *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, v20, 0LL) & 0x100) != 0 )
    {
      LoggedInUserContext = Microsoft::Diagnostics::UserManager::GetLoggedInUserContext(xmmword_180345010);
    }
    else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x5000uLL) )
    {
      TlgWrite(v3, &unk_1802B13E4, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    LOBYTE(LoggedInUserContext) = *(_QWORD *)xmmword_180345060 != 0LL;
  }
  v27 = *(_OWORD *)std::wstring::operator std::wstring_view(*(_QWORD *)(a1 + 8), v38);
  std::wstring::wstring(v39, &v27);
  v41 = v40 != 0;
  Microsoft::Diagnostics::HttpSessionManager::GetSession(*(_QWORD *)a1, v24, v39, LoggedInUserContext);
  std::wstring::~wstring((__int64)v39);
  v28 = *(_OWORD *)*(_QWORD *)(a1 + 16);
  Microsoft::Diagnostics::HttpSessionManager::GetConnection(
    *(_QWORD *)a1,
    (unsigned int)v21,
    (unsigned int)v24,
    (unsigned int)&v28,
    **(_BYTE **)(a1 + 24));
  v6 = **(_QWORD **)(a1 + 72);
  if ( v6 )
    _InterlockedAdd((volatile signed __int32 *)(v6 + 8), 1u);
  v15 = v6;
  *(_OWORD *)v30 = *(_OWORD *)*(_QWORD *)(a1 + 48);
  *(_OWORD *)v31 = *(_OWORD *)*(_QWORD *)(a1 + 32);
  std::shared_ptr<Microsoft::Diagnostics::HttpConnection>::shared_ptr<Microsoft::Diagnostics::HttpConnection>(v29, v21);
  LOBYTE(v7) = **(_BYTE **)(a1 + 40);
  Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync(
    (int)&v17,
    v8,
    (int)v31,
    v7,
    (__int64)v30,
    *(_QWORD *)(a1 + 56),
    **(_QWORD **)(a1 + 64),
    1,
    (Concurrency::cancellation_token *)&v15,
    *(_QWORD *)a1 + 16LL,
    **(_QWORD **)(a1 + 80));
  *(_OWORD *)v19 = 0LL;
  v23[0] = v19;
  v23[1] = &v17;
  v9 = wil::ResultFromException__lambda_de281a11038226f0e6758273471ae1c9___(v23);
  if ( v9 == -2017128385 )
  {
    v10 = **(_QWORD **)(a1 + 72);
    if ( v10 )
      _InterlockedAdd((volatile signed __int32 *)(v10 + 8), 1u);
    v16 = v10;
    *(_OWORD *)v33 = *(_OWORD *)*(_QWORD *)(a1 + 48);
    *(_OWORD *)v34 = *(_OWORD *)*(_QWORD *)(a1 + 32);
    std::shared_ptr<Microsoft::Diagnostics::HttpConnection>::shared_ptr<Microsoft::Diagnostics::HttpConnection>(
      v32,
      v21);
    v11 = *(_BYTE **)(a1 + 40);
    LOBYTE(v11) = *v11;
    v13 = (int *)Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync(
                   (int)&v35,
                   v12,
                   (int)v34,
                   (int)v11,
                   (__int64)v33,
                   *(_QWORD *)(a1 + 56),
                   **(_QWORD **)(a1 + 64),
                   0,
                   (Concurrency::cancellation_token *)&v16,
                   *(_QWORD *)a1 + 16LL,
                   **(_QWORD **)(a1 + 80));
    if ( &v17 != v13 )
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        &v17,
        v13);
    if ( v36 )
      std::_Ref_count_base::_Decref(v36);
    v14 = Concurrency::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::get(&v17);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      v19,
      v14);
    if ( v37 )
      std::_Ref_count_base::_Decref(v37);
  }
  else if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      160LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httpsessionmanager.cpp",
      (const char *)(unsigned int)v9);
    __debugbreak();
  }
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    *(_QWORD *)(a1 + 88),
    v19);
  if ( v19[1] )
    std::_Ref_count_base::_Decref(v19[1]);
  if ( v18 )
    std::_Ref_count_base::_Decref(v18);
  if ( v22 )
    std::_Ref_count_base::_Decref(v22);
  if ( v25 )
    std::_Ref_count_base::_Decref(v25);
}
