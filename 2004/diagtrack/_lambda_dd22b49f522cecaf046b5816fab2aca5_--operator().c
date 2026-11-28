/*
 * XREFs of _lambda_dd22b49f522cecaf046b5816fab2aca5_::operator() @ 0x18024730C
 * Callers:
 *     wil::ResultFromException__lambda_dd22b49f522cecaf046b5816fab2aca5___ @ 0x180246ED8 (wil--ResultFromException__lambda_dd22b49f522cecaf046b5816fab2aca5___.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180055D50 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180091E2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VNetworkCost@23@@Z @ 0x1800A158C (-GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpConnection@Dia.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A2AE8 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?get@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@XZ @ 0x1800A6A34 (-get@-$task@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA-AV-$shar.c)
 *     ??1ProxyOptions@Diagnostics@Microsoft@@QEAA@XZ @ 0x180129680 (--1ProxyOptions@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     wil::ResultFromException__lambda_4b92d8a3d38ccfde55888d761e5863cb___ @ 0x180246E90 (wil--ResultFromException__lambda_4b92d8a3d38ccfde55888d761e5863cb___.c)
 *     ?GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEBVProxyOptions@23@_KPEAUHttpTimeouts@23@@Z @ 0x1802478B8 (-GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpSession@Diagnosti.c)
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@_NVHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@2Vcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@7@@Z @ 0x1802485DC (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall lambda_dd22b49f522cecaf046b5816fab2aca5_::operator()(__int64 **a1)
{
  __int64 v2; // r15
  __int64 v3; // rcx
  int UserContext; // eax
  __int64 *v5; // rsi
  __int64 v6; // rdi
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 *v13; // rax
  __int64 *v14; // rax
  wil::details::in1diag3 *v15; // rcx
  __int64 v16; // [rsp+28h] [rbp-E0h]
  _QWORD v17[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v18; // [rsp+88h] [rbp-80h] BYREF
  std::_Ref_count_base *v19; // [rsp+90h] [rbp-78h]
  std::_Ref_count_base *v20[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v21; // [rsp+A8h] [rbp-60h] BYREF
  std::_Ref_count_base *v22; // [rsp+B0h] [rbp-58h]
  _QWORD v23[2]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v24[8]; // [rsp+C8h] [rbp-40h] BYREF
  std::_Ref_count_base *v25; // [rsp+D0h] [rbp-38h]
  __m128i v26; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v27; // [rsp+E8h] [rbp-20h] BYREF
  __m128i v28; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v29; // [rsp+108h] [rbp+0h] BYREF
  __int64 v30; // [rsp+118h] [rbp+10h] BYREF
  __int64 v31; // [rsp+128h] [rbp+20h] BYREF
  __int128 v32; // [rsp+138h] [rbp+30h]
  __int128 v33; // [rsp+148h] [rbp+40h] BYREF
  __int64 v34; // [rsp+158h] [rbp+50h] BYREF
  __int64 v35; // [rsp+168h] [rbp+60h] BYREF
  __int128 v36; // [rsp+178h] [rbp+70h]
  __int128 v37; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v38[8]; // [rsp+198h] [rbp+90h] BYREF
  std::_Ref_count_base *v39; // [rsp+1A0h] [rbp+98h]
  __int64 v40; // [rsp+1A8h] [rbp+A0h] BYREF
  std::_Ref_count_base *v41; // [rsp+1B0h] [rbp+A8h]
  _QWORD v42[4]; // [rsp+1B8h] [rbp+B0h] BYREF
  int v43; // [rsp+1D8h] [rbp+D0h]
  _QWORD v44[4]; // [rsp+1E0h] [rbp+D8h] BYREF
  _QWORD v45[4]; // [rsp+200h] [rbp+F8h] BYREF
  bool v46; // [rsp+220h] [rbp+118h]
  wil::details::in1diag3 *retaddr; // [rsp+250h] [rbp+148h]

  v2 = 0LL;
  v17[0] = 0LL;
  v3 = **a1;
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    UserContext = UMgrQueryUserContext(v3, v17);
    if ( UserContext < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        130LL,
        (__int64)"onecore\\base\\telemetry\\http\\lib\\httpsessionmanager.cpp",
        (const char *)(unsigned int)UserContext);
      goto LABEL_27;
    }
    v2 = v17[0];
  }
  v5 = a1[1];
  v6 = *a1[6];
  v28 = *(__m128i *)a1[5];
  v27 = *(__m128i *)a1[4];
  v26 = *(__m128i *)a1[2];
  v7 = *(_DWORD *)a1[3];
  std::wstring::wstring(v42, &v26);
  v43 = v7;
  std::wstring::wstring(v44, &v27);
  std::wstring::wstring(v45, &v28);
  v46 = v42[2] != 0LL;
  Microsoft::Diagnostics::HttpSessionManager::GetSession(v5, v24, v42, v2, v6);
  Microsoft::Diagnostics::ProxyOptions::~ProxyOptions((Microsoft::Diagnostics::ProxyOptions *)v42);
  v29 = *(__m128i *)a1[7];
  LOBYTE(v16) = *(_BYTE *)a1[8];
  Microsoft::Diagnostics::HttpSessionManager::GetConnection((__int64)a1[1], &v21, (__int64)v24, &v29, v16);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &v30,
    a1[1] + 4);
  v8 = *a1[15];
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  v17[1] = v8;
  v32 = *(_OWORD *)a1[12];
  v33 = *(_OWORD *)a1[9];
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &v31,
    &v21);
  Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync(&v18, v9, &v33);
  *(_OWORD *)v20 = 0LL;
  v23[0] = v20;
  v23[1] = &v18;
  v10 = wil::ResultFromException__lambda_4b92d8a3d38ccfde55888d761e5863cb___((__int64)v23);
  if ( v10 != -2017128385 )
  {
    v15 = retaddr;
    if ( v10 >= 0 )
      goto LABEL_15;
LABEL_27:
    wil::details::in1diag3::Throw_Hr(
      v15,
      161LL,
      (__int64)"onecore\\base\\telemetry\\http\\lib\\httpsessionmanager.cpp",
      (const char *)(unsigned int)v10);
    JUMPOUT(0x1802476EALL);
  }
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &v34,
    a1[1] + 4);
  v11 = *a1[15];
  if ( v11 )
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
  v36 = *(_OWORD *)a1[12];
  v37 = *(_OWORD *)a1[9];
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &v35,
    &v21);
  v13 = (__int64 *)Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync(v38, v12, &v37);
  if ( &v18 != v13 )
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
      &v18,
      v13);
  if ( v39 )
    std::_Ref_count_base::_Decref(v39);
  v14 = Concurrency::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::get((__int64)&v18, &v40);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
    v20,
    v14);
  if ( v41 )
    std::_Ref_count_base::_Decref(v41);
LABEL_15:
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
    a1[16],
    (__int64 *)v20);
  if ( v20[1] )
    std::_Ref_count_base::_Decref(v20[1]);
  if ( v19 )
    std::_Ref_count_base::_Decref(v19);
  if ( v22 )
    std::_Ref_count_base::_Decref(v22);
  if ( v25 )
    std::_Ref_count_base::_Decref(v25);
}
