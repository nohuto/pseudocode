/*
 * XREFs of ?DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VNetworkCost@23@VHttpMethod@23@0AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@5@PEAUISequentialStream@@AEBVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@5@@Z @ 0x1800EC168
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x18006A440 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@22AEAVAutoDeleteFile@@AEAVWideStringStream@23@AEAVHttpSessionManager@23@Vcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x1800E3828 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV-$basic.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180037C74 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     wil::ResultFromException__lambda_f37e84aaca79300e64866fb958e618ed___ @ 0x1800EB2F0 (wil--ResultFromException__lambda_f37e84aaca79300e64866fb958e618ed___.c)
 *     ?GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18023508C (-GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_trait.c)
 *     ?Update@ProxyConfig@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@J@Z @ 0x1802353B0 (-Update@ProxyConfig@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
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
  __int64 v15; // rax
  std::_Ref_count_base *v16; // rcx
  char *v17; // rsi
  __int64 ProxyOverrideServer; // rax
  unsigned int v19; // eax
  int v20; // ebx
  __int128 *v21; // rdx
  const char *v22; // r9
  __int64 result; // rax
  __int128 v24; // [rsp+30h] [rbp-F8h]
  _QWORD v25[12]; // [rsp+40h] [rbp-E8h] BYREF
  __int128 v26; // [rsp+A0h] [rbp-88h] BYREF
  __int128 v27; // [rsp+B0h] [rbp-78h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-68h]
  _BYTE v29[32]; // [rsp+D0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]
  char v31; // [rsp+148h] [rbp+20h] BYREF

  v31 = a4;
  v25[11] = -2LL;
  v13 = a10;
  v14 = a7;
  if ( !a5 )
  {
    v15 = a7[1];
    if ( *a7 != v15 )
    {
      _o_terminate(a1);
      __debugbreak();
    }
  }
  *a10 = 0LL;
  v16 = (std::_Ref_count_base *)v13[1];
  v13[1] = 0LL;
  if ( v16 )
    std::_Ref_count_base::_Decref(v16);
  try
  {
    v17 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v27) = 0;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803812E0, 0LL, 0LL) )
    {
      v17 = (char *)xmmword_1803812E0 + 296;
      ProxyOverrideServer = Microsoft::Diagnostics::ProxyConfig::GetProxyOverrideServer((Microsoft::Diagnostics::SystemStateManager *)((char *)xmmword_1803812E0 + 296));
      std::wstring::operator=(&v27, ProxyOverrideServer);
      std::wstring::_Tidy_deallocate((__int64)v29);
    }
    v25[0] = a1;
    v25[1] = &v27;
    v25[2] = a2;
    v25[3] = &v31;
    v25[4] = a3;
    v25[5] = &a5;
    v25[6] = a6;
    v25[7] = v14;
    v25[8] = &a8;
    v25[9] = a9;
    v25[10] = v13;
    v19 = wil::ResultFromException__lambda_f37e84aaca79300e64866fb958e618ed___((__int64)v25);
    v20 = v19;
    if ( v17 )
    {
      v21 = &v27;
      if ( si128.m128i_i64[1] >= 8uLL )
        v21 = (__int128 *)v27;
      *(_QWORD *)&v24 = v21;
      *((_QWORD *)&v24 + 1) = si128.m128i_i64[0];
      v26 = v24;
      Microsoft::Diagnostics::ProxyConfig::Update(v17, &v26, v19);
    }
    if ( v20 >= 0 )
    {
      std::wstring::_Tidy_deallocate((__int64)&v27);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httpsessionmanager.cpp",
        (const char *)(unsigned int)v20);
      std::wstring::_Tidy_deallocate((__int64)&v27);
      result = (unsigned int)v20;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAF,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httpsessionmanager.cpp",
                           v22);
  }
  return result;
}
