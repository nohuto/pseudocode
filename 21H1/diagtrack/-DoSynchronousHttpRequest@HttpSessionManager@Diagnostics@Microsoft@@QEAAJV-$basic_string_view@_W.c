/*
 * XREFs of ?DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VNetworkCost@23@VHttpMethod@23@0AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@5@PEAUISequentialStream@@AEBVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@5@@Z @ 0x1800B5FDC
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x1800B4B04 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@22AEAVAutoDeleteFile@@AEAVWideStringStream@23@AEAVHttpSessionManager@23@Vcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x1800CEF08 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV-$basic.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Update@ProxyConfig@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@J@Z @ 0x1800B465C (-Update@ProxyConfig@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     wil::ResultFromException__lambda_ab50254f826275f67c8af3a46472c5ee___ @ 0x1800B4AE4 (wil--ResultFromException__lambda_ab50254f826275f67c8af3a46472c5ee___.c)
 *     ?GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180125DDC (-GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_trait.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::HttpSessionManager::DoSynchronousHttpRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        __int64 a6,
        _QWORD *a7,
        char a8,
        __int64 a9,
        _QWORD *a10)
{
  _QWORD *v13; // rdi
  _QWORD *v14; // rbx
  std::_Ref_count_base *v15; // rcx
  std::_Mutex_base *v16; // rsi
  __int64 ProxyOverrideServer; // rax
  int v18; // eax
  _QWORD *v19; // rdx
  const char *v20; // r9
  __int64 result; // rax
  __m128i v22; // [rsp+20h] [rbp-E8h] BYREF
  __m128i v23; // [rsp+30h] [rbp-D8h]
  __int64 v24; // [rsp+40h] [rbp-C8h]
  _QWORD *v25; // [rsp+48h] [rbp-C0h]
  __int64 v26; // [rsp+50h] [rbp-B8h]
  char *v27; // [rsp+58h] [rbp-B0h]
  __int64 v28; // [rsp+60h] [rbp-A8h]
  char *v29; // [rsp+68h] [rbp-A0h]
  __int64 v30; // [rsp+70h] [rbp-98h]
  _QWORD *v31; // [rsp+78h] [rbp-90h]
  char *v32; // [rsp+80h] [rbp-88h]
  __int64 v33; // [rsp+88h] [rbp-80h]
  _QWORD *v34; // [rsp+90h] [rbp-78h]
  _QWORD v35[2]; // [rsp+98h] [rbp-70h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-60h]
  _BYTE v37[32]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]
  char v39; // [rsp+128h] [rbp+20h] BYREF

  v39 = a4;
  try
  {
    v13 = a10;
    v14 = a7;
    if ( a5 || *a7 == a7[1] )
    {
      *a10 = 0LL;
      v15 = (std::_Ref_count_base *)v13[1];
      v13[1] = 0LL;
      if ( v15 )
        std::_Ref_count_base::_Decref(v15);
      v16 = 0LL;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v35[0]) = 0;
      if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180380880 + 1, 0LL, 0LL) )
      {
        v16 = (std::_Mutex_base *)(*((_QWORD *)&xmmword_180380880 + 1) + 296LL);
        ProxyOverrideServer = Microsoft::Diagnostics::ProxyConfig::GetProxyOverrideServer((Microsoft::Diagnostics::ProxyConfig *)(*((_QWORD *)&xmmword_180380880 + 1) + 296LL));
        std::wstring::operator=((__int64)v35, ProxyOverrideServer);
        std::wstring::_Tidy_deallocate((__int64)v37);
      }
      v24 = a1;
      v25 = v35;
      v26 = a2;
      v27 = &v39;
      v28 = a3;
      v29 = &a5;
      v30 = a6;
      v31 = v14;
      v32 = &a8;
      v33 = a9;
      v34 = v13;
      v18 = wil::ResultFromException__lambda_ab50254f826275f67c8af3a46472c5ee___();
      LODWORD(v14) = v18;
      if ( v16 )
      {
        v19 = v35;
        if ( si128.m128i_i64[1] >= 8uLL )
          v19 = (_QWORD *)v35[0];
        v23.m128i_i64[0] = (__int64)v19;
        v23.m128i_i64[1] = si128.m128i_i64[0];
        v22 = v23;
        Microsoft::Diagnostics::ProxyConfig::Update(v16, &v22, v18);
      }
      if ( (int)v14 >= 0 )
      {
        std::wstring::_Tidy_deallocate((__int64)v35);
        return 0LL;
      }
    }
    else
    {
      _o_terminate(a1, a2, a3);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httpsessionmanager.cpp",
      (const char *)(unsigned int)v14);
    std::wstring::_Tidy_deallocate((__int64)v35);
    result = (unsigned int)v14;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAF,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\http\\httpsessionmanager.cpp",
                           v20);
  }
  return result;
}
