/*
 * XREFs of ?DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0VNetworkCost@23@VHttpMethod@23@0AEBV?$vector@EV?$allocator@E@std@@@5@PEAUISequentialStream@@AEBVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@5@@Z @ 0x1800CB8DC
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@EV?$allocator@E@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x18006BE48 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJVOneSettingsVersion@23@AEBVSettingsEndpoint@23@_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@4AEAVAutoDeleteFile@@AEAVWideStringStream@23@AEAVHttpSessionManager@23@Vcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@AEA_KAEA_J@Z @ 0x1800C6464 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJVOneSettingsVersion@23@AEBVSetting.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     wil::ResultFromException__lambda_940b8dbbdb763b74e7fde9521a6b9574___ @ 0x1800CA954 (wil--ResultFromException__lambda_940b8dbbdb763b74e7fde9521a6b9574___.c)
 *     ?GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801BD32C (-GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits.c)
 *     ?Update@ProxyConfig@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@J@Z @ 0x1801BD598 (-Update@ProxyConfig@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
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
        _QWORD *a10)
{
  _QWORD *v13; // rsi
  std::_Ref_count_base *v14; // rcx
  _QWORD *v15; // rbx
  char v16; // al
  __int64 v17; // rdi
  __int64 ProxyOverrideServer; // rax
  unsigned int v19; // eax
  int v20; // ebx
  const char *v21; // r9
  __int64 result; // rax
  _QWORD v23[12]; // [rsp+28h] [rbp-D0h] BYREF
  _OWORD v24[2]; // [rsp+88h] [rbp-70h] BYREF
  _BYTE v25[32]; // [rsp+A8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]
  char v27; // [rsp+118h] [rbp+20h] BYREF

  v27 = (char)a4;
  v23[11] = -2LL;
  v13 = a10;
  try
  {
    *a10 = 0LL;
    v14 = (std::_Ref_count_base *)v13[1];
    v13[1] = 0LL;
    if ( v14 )
      std::_Ref_count_base::_Decref(v14);
    v15 = a7;
    if ( a5 || (v16 = 1, *a7 == a7[1]) )
      v16 = 0;
    if ( v16 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        103LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httpsessionmanager.cpp",
        a4);
      __debugbreak();
    }
    v17 = 0LL;
    std::wstring::wstring((__int64)v24, (__int64)qword_1802D5F50);
    if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_1802D6888 + 1, 0LL, 0LL) )
    {
      v17 = *((_QWORD *)&xmmword_1802D6888 + 1) + 296LL;
      ProxyOverrideServer = Microsoft::Diagnostics::ProxyConfig::GetProxyOverrideServer((Microsoft::Diagnostics::ProxyConfig *)(*((_QWORD *)&xmmword_1802D6888 + 1) + 296LL));
      std::wstring::operator=(v24, ProxyOverrideServer);
      std::wstring::_Tidy_deallocate((__int64)v25);
    }
    v23[0] = a1;
    v23[1] = v24;
    v23[2] = a2;
    v23[3] = &v27;
    v23[4] = a3;
    v23[5] = &a5;
    v23[6] = a6;
    v23[7] = v15;
    v23[8] = &a8;
    v23[9] = a9;
    v23[10] = v13;
    v19 = wil::ResultFromException__lambda_940b8dbbdb763b74e7fde9521a6b9574___((__int64)v23);
    v20 = v19;
    if ( v17 )
      Microsoft::Diagnostics::ProxyConfig::Update(v17, v24, v19);
    if ( v20 >= 0 )
    {
      std::wstring::_Tidy_deallocate((__int64)v24);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httpsessionmanager.cpp",
        (const char *)(unsigned int)v20);
      std::wstring::_Tidy_deallocate((__int64)v24);
      result = (unsigned int)v20;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA8,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httpsessionmanager.cpp",
                           v21);
  }
  return result;
}
