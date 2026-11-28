/*
 * XREFs of ?DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VNetworkCost@23@VHttpMethod@23@0AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@5@PEAUISequentialStream@@AEBVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@5@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x180020710
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x180082658 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJVOneSettingsVersion@23@AEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@33AEAVAutoDeleteFile@@AEAVWideStringStream@23@AEAVHttpSessionManager@23@Vcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@AEA_KAEA_J@Z @ 0x1800EE398 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJVOneSettingsVersion@23@AEBVSetting.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     wil::ResultFromException__lambda_5f304e731b7d09fc841c1715a9d423ea___ @ 0x180020280 (wil--ResultFromException__lambda_5f304e731b7d09fc841c1715a9d423ea___.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180040E68 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18021AA78 (-GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_trait.c)
 *     ?Update@ProxyConfig@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@J@Z @ 0x18021AD98 (-Update@ProxyConfig@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::HttpSessionManager::DoSynchronousHttpRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4,
        char a5,
        __int64 a6,
        _QWORD *a7,
        char a8,
        __int64 a9,
        _QWORD *a10,
        char a11)
{
  _QWORD *v14; // rdi
  std::_Ref_count_base *v15; // rcx
  _QWORD *v16; // rbx
  __int64 v17; // rax
  bool v18; // zf
  char v19; // al
  char *v20; // rsi
  __int64 ProxyOverrideServer; // rax
  unsigned int v22; // ebx
  const char *v23; // r9
  __int64 result; // rax
  _QWORD v25[13]; // [rsp+28h] [rbp-100h] BYREF
  __int128 v26; // [rsp+90h] [rbp-98h] BYREF
  _BYTE v27[16]; // [rsp+A0h] [rbp-88h] BYREF
  _WORD v28[8]; // [rsp+B0h] [rbp-78h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-68h]
  _BYTE v30[32]; // [rsp+D0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]
  char v32; // [rsp+148h] [rbp+20h] BYREF

  v32 = (char)a4;
  v25[12] = -2LL;
  v14 = a10;
  *a10 = 0LL;
  v15 = (std::_Ref_count_base *)v14[1];
  v14[1] = 0LL;
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  v16 = a7;
  if ( a5 || (v17 = a7[1], v18 = *a7 == v17, v19 = 1, v18) )
    v19 = 0;
  try
  {
    if ( v19 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        106LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httpsessionmanager.cpp",
        a4);
      JUMPOUT(0x18002094BLL);
    }
    v20 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v28[0] = 0;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344FF0, 0LL, 0LL) )
    {
      v20 = (char *)xmmword_180344FF0 + 296;
      ProxyOverrideServer = Microsoft::Diagnostics::ProxyConfig::GetProxyOverrideServer((Microsoft::Diagnostics::SystemStateManager *)((char *)xmmword_180344FF0 + 296));
      std::wstring::operator=(v28, ProxyOverrideServer);
      std::wstring::~wstring((__int64)v30);
    }
    v25[0] = a1;
    v25[1] = v28;
    v25[2] = a2;
    v25[3] = &v32;
    v25[4] = a3;
    v25[5] = &a5;
    v25[6] = a6;
    v25[7] = v16;
    v25[8] = &a8;
    v25[9] = a9;
    v25[10] = &a11;
    v25[11] = v14;
    v22 = wil::ResultFromException__lambda_5f304e731b7d09fc841c1715a9d423ea___((__int64)v25);
    if ( v20 )
    {
      v26 = *(_OWORD *)std::wstring::operator std::wstring_view(v28, v27);
      Microsoft::Diagnostics::ProxyConfig::Update(v20, &v26, v22);
    }
    if ( (v22 & 0x80000000) == 0 )
    {
      std::wstring::~wstring((__int64)v28);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httpsessionmanager.cpp",
        (const char *)v22);
      std::wstring::~wstring((__int64)v28);
      result = v22;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAF,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\http\\httpsessionmanager.cpp",
                           v23);
  }
  return result;
}
