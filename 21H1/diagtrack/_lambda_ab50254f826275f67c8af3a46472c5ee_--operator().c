/*
 * XREFs of _lambda_ab50254f826275f67c8af3a46472c5ee_::operator() @ 0x1800B9EE4
 * Callers:
 *     wil::ResultFromException__lambda_ab50254f826275f67c8af3a46472c5ee___ @ 0x1800B4AE4 (wil--ResultFromException__lambda_ab50254f826275f67c8af3a46472c5ee___.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18004D0D0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180074824 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@_NVcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@@Z @ 0x1800B9C44 (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 *     ?GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEBVProxyOptions@23@_K@Z @ 0x1800B9D68 (-GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpSession@Diagnosti.c)
 *     ?GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VNetworkCost@23@@Z @ 0x1800BA5A8 (-GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpConnection@Dia.c)
 *     wil::ResultFromException__lambda_136881e3a1da172a1e7203301ef115b3___ @ 0x1800BAF54 (wil--ResultFromException__lambda_136881e3a1da172a1e7203301ef115b3___.c)
 *     ?get@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@XZ @ 0x1800BAF9C (-get@-$task@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA-AV-$shar.c)
 *     ?GetLoggedInUserContext@UserManager@Diagnostics@Microsoft@@QEAA_KXZ @ 0x180150638 (-GetLoggedInUserContext@UserManager@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall lambda_ab50254f826275f67c8af3a46472c5ee_::operator()(__int64 **a1)
{
  std::_Ref_count_base *LoggedInUserContext; // rdi
  __int64 *v3; // rsi
  __int64 *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  volatile signed __int32 *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx
  char v10; // r9
  int v11; // eax
  std::_Ref_count_base **v12; // r8
  std::_Ref_count_base *v13; // rax
  std::_Ref_count_base *v14; // rdx
  std::_Ref_count_base *v15; // rcx
  volatile signed __int32 *v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // r8
  char v19; // r9
  __int64 v20; // r10
  __int64 v21; // r11
  __int64 *v22; // rax
  __int64 *v23; // rax
  int v24; // [rsp+20h] [rbp-E0h]
  std::_Ref_count_base *v25[2]; // [rsp+58h] [rbp-A8h] BYREF
  Concurrency::details::_RefCounter *v26; // [rsp+68h] [rbp-98h] BYREF
  Concurrency::details::_RefCounter *v27; // [rsp+70h] [rbp-90h] BYREF
  std::_Ref_count_base *v28[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v29; // [rsp+90h] [rbp-70h] BYREF
  std::_Ref_count_base *v30; // [rsp+98h] [rbp-68h]
  int v31[4]; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v32; // [rsp+B0h] [rbp-50h]
  _QWORD v33[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v34; // [rsp+D0h] [rbp-30h] BYREF
  std::_Ref_count_base *v35; // [rsp+D8h] [rbp-28h]
  __m128i v36; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v37; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v38[2]; // [rsp+100h] [rbp+0h] BYREF
  int v39[4]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v40; // [rsp+120h] [rbp+20h] BYREF
  __int64 v41[2]; // [rsp+130h] [rbp+30h] BYREF
  int v42[4]; // [rsp+140h] [rbp+40h] BYREF
  int v43; // [rsp+150h] [rbp+50h] BYREF
  std::_Ref_count_base *v44; // [rsp+158h] [rbp+58h]
  char v45[8]; // [rsp+160h] [rbp+60h] BYREF
  std::_Ref_count_base *v46; // [rsp+168h] [rbp+68h]
  __int64 v47[4]; // [rsp+170h] [rbp+70h] BYREF
  bool v48; // [rsp+190h] [rbp+90h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  LoggedInUserContext = 0LL;
  if ( (unsigned __int16)(dword_180380946 - 3) > 1u )
    goto LABEL_23;
  LOBYTE(LoggedInUserContext) = *(_QWORD *)xmmword_1803808F0 != 0LL;
  while ( 1 )
  {
    v3 = *a1;
    v4 = a1[1];
    v5 = v4[2];
    if ( (unsigned __int64)v4[3] >= 8 )
      v4 = (__int64 *)*v4;
    v32.m128i_i64[0] = (__int64)v4;
    v32.m128i_i64[1] = v5;
    v36 = v32;
    std::wstring::wstring(v47, &v36);
    v48 = v47[2] != 0;
    Microsoft::Diagnostics::HttpSessionManager::GetSession(v3, &v34, v47, LoggedInUserContext);
    std::wstring::_Tidy_deallocate((__int64)v47);
    v37 = *(_OWORD *)a1[2];
    LOBYTE(v24) = *(_BYTE *)a1[3];
    Microsoft::Diagnostics::HttpSessionManager::GetConnection(*a1, v28, &v34, &v37, v24);
    v6 = (__int64)(*a1 + 2);
    v7 = (volatile signed __int32 *)*a1[9];
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v26 = (Concurrency::details::_RefCounter *)v7;
    v8 = *a1[8];
    v9 = (__int64)a1[7];
    *(_OWORD *)v38 = *(_OWORD *)a1[6];
    v10 = *(_BYTE *)a1[5];
    *(_OWORD *)v39 = *(_OWORD *)a1[4];
    *(_OWORD *)v31 = 0LL;
    LoggedInUserContext = v28[1];
    if ( v28[1] )
    {
      _InterlockedAdd((volatile signed __int32 *)v28[1] + 2, 1u);
      LoggedInUserContext = v28[1];
    }
    *(_OWORD *)v31 = *(_OWORD *)v28;
    Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync(
      (__int64)&v29,
      v31,
      (__int128 *)v39,
      v10,
      (__int128 *)v38,
      v9,
      v8,
      1,
      &v26,
      v6);
    *(_OWORD *)v25 = 0LL;
    v33[0] = v25;
    v33[1] = &v29;
    v11 = wil::ResultFromException__lambda_136881e3a1da172a1e7203301ef115b3___(v33);
    if ( v11 == -2017128385 )
      break;
    if ( v11 >= 0 )
      goto LABEL_11;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA0,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httpsessionmanager.cpp",
      (const char *)(unsigned int)v11);
LABEL_23:
    if ( (dword_180380930 & 0x100) != 0 )
    {
      LoggedInUserContext = (std::_Ref_count_base *)Microsoft::Diagnostics::UserManager::GetLoggedInUserContext(*(&xmmword_1803808A0 + 1));
    }
    else if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 20480LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180325949);
    }
  }
  v16 = (volatile signed __int32 *)*a1[9];
  if ( v16 )
  {
    _InterlockedAdd(v16 + 2, 1u);
    LoggedInUserContext = v28[1];
  }
  v27 = (Concurrency::details::_RefCounter *)v16;
  *(_OWORD *)v41 = *(_OWORD *)a1[6];
  *(_OWORD *)v42 = *(_OWORD *)a1[4];
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &v40,
    v28);
  v22 = (__int64 *)Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync(
                     (__int64)&v43,
                     v17,
                     (__int128 *)v42,
                     v19,
                     (__int128 *)v41,
                     v20,
                     v18,
                     0,
                     &v27,
                     v21);
  if ( &v29 != v22 )
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
      &v29,
      v22);
  if ( v44 )
    std::_Ref_count_base::_Decref(v44);
  v23 = (__int64 *)Concurrency::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::get(&v29, v45);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
    v25,
    v23);
  if ( v46 )
    std::_Ref_count_base::_Decref(v46);
LABEL_11:
  v12 = (std::_Ref_count_base **)a1[10];
  v13 = v25[0];
  v14 = v25[1];
  *(_OWORD *)v25 = 0LL;
  *v12 = v13;
  v15 = v12[1];
  v12[1] = v14;
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  if ( v25[1] )
    std::_Ref_count_base::_Decref(v25[1]);
  if ( v30 )
    std::_Ref_count_base::_Decref(v30);
  if ( LoggedInUserContext )
    std::_Ref_count_base::_Decref(LoggedInUserContext);
  if ( v35 )
    std::_Ref_count_base::_Decref(v35);
}
