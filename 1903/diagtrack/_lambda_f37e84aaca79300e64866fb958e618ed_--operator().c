/*
 * XREFs of _lambda_f37e84aaca79300e64866fb958e618ed_::operator() @ 0x1800EBD24
 * Callers:
 *     wil::ResultFromException__lambda_f37e84aaca79300e64866fb958e618ed___ @ 0x1800EB2F0 (wil--ResultFromException__lambda_f37e84aaca79300e64866fb958e618ed___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180049B44 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?GetLoggedInUserContext@UserManager@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18008515C (-GetLoggedInUserContext@UserManager@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     wil::ResultFromException__lambda_0ede6da7bbcf4933181f8eaeed654dde___ @ 0x1800EB27C (wil--ResultFromException__lambda_0ede6da7bbcf4933181f8eaeed654dde___.c)
 *     ?GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VNetworkCost@23@@Z @ 0x1800EC3DC (-GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpConnection@Dia.c)
 *     ?GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEBVProxyOptions@23@_K@Z @ 0x1800EC5B8 (-GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpSession@Diagnosti.c)
 *     ?get@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@XZ @ 0x1800ECDC8 (-get@-$task@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA-AV-$shar.c)
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@_NVcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@@Z @ 0x1800EEA7C (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall lambda_f37e84aaca79300e64866fb958e618ed_::operator()(__int64 *a1)
{
  __int64 LoggedInUserContext; // rbx
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  __int64 v6; // rsi
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  __int64 v9; // rax
  int v10; // r9d
  __int64 v11; // rcx
  volatile signed __int32 *v12; // rbx
  int v13; // eax
  int v14; // r9d
  __int64 v15; // rcx
  __int64 *v16; // rax
  __int64 *v17; // rax
  __int128 v18; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+78h] [rbp-90h] BYREF
  __int64 v20; // [rsp+80h] [rbp-88h] BYREF
  __int64 v21; // [rsp+88h] [rbp-80h] BYREF
  std::_Ref_count_base *v22; // [rsp+90h] [rbp-78h]
  std::_Ref_count_base *v23[2]; // [rsp+98h] [rbp-70h] BYREF
  int v24[4]; // [rsp+A8h] [rbp-60h] BYREF
  int v25[4]; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v26; // [rsp+C8h] [rbp-40h]
  _QWORD v27[2]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v28[8]; // [rsp+E8h] [rbp-20h] BYREF
  std::_Ref_count_base *v29; // [rsp+F0h] [rbp-18h]
  __int64 v30; // [rsp+F8h] [rbp-10h]
  __int128 v31; // [rsp+108h] [rbp+0h] BYREF
  __int128 v32; // [rsp+118h] [rbp+10h] BYREF
  __int64 v33[2]; // [rsp+128h] [rbp+20h] BYREF
  int v34[4]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v35[2]; // [rsp+148h] [rbp+40h] BYREF
  int v36[4]; // [rsp+158h] [rbp+50h] BYREF
  int v37; // [rsp+168h] [rbp+60h] BYREF
  std::_Ref_count_base *v38; // [rsp+170h] [rbp+68h]
  std::_Ref_count_base *v39; // [rsp+180h] [rbp+78h]
  _BYTE v40[16]; // [rsp+188h] [rbp+80h] BYREF
  __int64 v41; // [rsp+198h] [rbp+90h]
  bool v42; // [rsp+1A8h] [rbp+A0h]
  _BYTE pData[32]; // [rsp+1B0h] [rbp+A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v30 = -2LL;
  LoggedInUserContext = 0LL;
  if ( (unsigned __int16)(qword_18038139E - 3) > 1u )
  {
    if ( (dword_180381388 & 0x100) != 0 )
    {
      LoggedInUserContext = Microsoft::Diagnostics::UserManager::GetLoggedInUserContext(xmmword_180381300);
    }
    else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x5000uLL) )
    {
      TlgWrite(v3, &unk_1802D8EE4, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    LOBYTE(LoggedInUserContext) = *(_QWORD *)*(&xmmword_180381340 + 1) != 0LL;
  }
  v6 = *a1;
  v7 = (_QWORD *)a1[1];
  v8 = v7;
  if ( v7[3] >= 8uLL )
    v8 = (_QWORD *)*v7;
  v9 = v7[2];
  *(_QWORD *)&v26 = v8;
  *((_QWORD *)&v26 + 1) = v9;
  v31 = v26;
  std::wstring::wstring((__int64)v40, (const void **)&v31);
  v42 = v41 != 0;
  Microsoft::Diagnostics::HttpSessionManager::GetSession(v6, v28, v40, LoggedInUserContext);
  std::wstring::_Tidy_deallocate((__int64)v40);
  v32 = *(_OWORD *)a1[2];
  Microsoft::Diagnostics::HttpSessionManager::GetConnection(
    *a1,
    (unsigned int)&v18,
    (unsigned int)v28,
    (unsigned int)&v32,
    *(_BYTE *)a1[3]);
  v11 = *(_QWORD *)a1[9];
  if ( v11 )
    _InterlockedAdd((volatile signed __int32 *)(v11 + 8), 1u);
  v19 = v11;
  *(_OWORD *)v33 = *(_OWORD *)a1[6];
  *(_OWORD *)v34 = *(_OWORD *)a1[4];
  *(_OWORD *)v24 = 0LL;
  v12 = (volatile signed __int32 *)*((_QWORD *)&v18 + 1);
  if ( *((_QWORD *)&v18 + 1) )
  {
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v18 + 1) + 8LL), 1u);
    v12 = (volatile signed __int32 *)*((_QWORD *)&v18 + 1);
  }
  *(_OWORD *)v24 = v18;
  LOBYTE(v10) = *(_BYTE *)a1[5];
  Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync(
    (int)&v21,
    (int)v24,
    (int)v34,
    v10,
    (__int64)v33,
    a1[7],
    *(_QWORD *)a1[8],
    1,
    (Concurrency::cancellation_token *)&v19,
    *a1 + 16);
  *(_OWORD *)v23 = 0LL;
  v27[0] = v23;
  v27[1] = &v21;
  v13 = wil::ResultFromException__lambda_0ede6da7bbcf4933181f8eaeed654dde___((__int64)v27);
  if ( v13 == -2017128385 )
  {
    v15 = *(_QWORD *)a1[9];
    if ( v15 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v15 + 8), 1u);
      v12 = (volatile signed __int32 *)*((_QWORD *)&v18 + 1);
    }
    v20 = v15;
    *(_OWORD *)v35 = *(_OWORD *)a1[6];
    *(_OWORD *)v36 = *(_OWORD *)a1[4];
    *(_OWORD *)v25 = 0LL;
    if ( v12 )
    {
      _InterlockedAdd(v12 + 2, 1u);
      v12 = (volatile signed __int32 *)*((_QWORD *)&v18 + 1);
    }
    *(_OWORD *)v25 = v18;
    LOBYTE(v14) = *(_BYTE *)a1[5];
    v16 = (__int64 *)Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync(
                       (int)&v37,
                       (int)v25,
                       (int)v36,
                       v14,
                       (__int64)v35,
                       a1[7],
                       *(_QWORD *)a1[8],
                       0,
                       (Concurrency::cancellation_token *)&v20,
                       *a1 + 16);
    if ( &v21 != v16 )
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        &v21,
        v16);
    if ( v38 )
      std::_Ref_count_base::_Decref(v38);
    v17 = (__int64 *)Concurrency::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::get(&v21);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      v23,
      v17);
    if ( v39 )
      std::_Ref_count_base::_Decref(v39);
  }
  else if ( v13 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      160LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httpsessionmanager.cpp",
      (const char *)(unsigned int)v13);
    __debugbreak();
  }
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    (_QWORD *)a1[10],
    (__int64 *)v23);
  if ( v23[1] )
    std::_Ref_count_base::_Decref(v23[1]);
  if ( v22 )
    std::_Ref_count_base::_Decref(v22);
  if ( v12 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v12);
  if ( v29 )
    std::_Ref_count_base::_Decref(v29);
}
