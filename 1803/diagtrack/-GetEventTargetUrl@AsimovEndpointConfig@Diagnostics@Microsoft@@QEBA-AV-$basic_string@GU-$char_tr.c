/*
 * XREFs of ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VUploadEndpointType@23@@Z @ 0x18005ADCC
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180058F84 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VBandwidthMonitor@Diagnostics@Mic.c)
 *     ?UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18005FB40 (-UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadQueue.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x18002DBB8 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180038D5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?9GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG@Z @ 0x180055030 (--$-9GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char__ea_180055030.c)
 *     ??8Diagnostics@Microsoft@@YA_NAEBVUploadEndpointType@01@0@Z @ 0x180059EC8 (--8Diagnostics@Microsoft@@YA_NAEBVUploadEndpointType@01@0@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AsimovEndpointConfig::GetEventTargetUrl(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3)
{
  unsigned __int64 *v6; // rdx
  __int64 v7; // r11
  char *v8; // rax
  _BYTE v10[8]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v11[16]; // [rsp+28h] [rbp-60h] BYREF
  __int64 v12; // [rsp+38h] [rbp-50h]
  unsigned __int64 v13[4]; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int8 v14; // [rsp+A0h] [rbp+18h] BYREF

  v14 = a3;
  v12 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v11,
    (struct _Mtx_internal_imp_t *)a1);
  if ( !*(_QWORD *)(a1 + 336) )
  {
    v6 = qword_1802D5D10;
LABEL_8:
    std::wstring::wstring(a2, (__int64)v6);
    goto LABEL_9;
  }
  v10[0] = 0;
  if ( !Microsoft::Diagnostics::operator==(&v14, v10)
    || !*(_BYTE *)(a1 + 1008)
    || !std::operator!=<unsigned short>((__int64 *)(a1 + 344), L"Sandbox") )
  {
    v6 = (unsigned __int64 *)(v7 + 72LL * a3);
    goto LABEL_8;
  }
  v8 = std::wstring::wstring((char *)v13, L"https://");
  std::operator+<unsigned short>(a2, (const void **)v8, L"v10c.events.data.microsoft.com/OneCollector/1.0/");
  std::wstring::~wstring(v13);
LABEL_9:
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v11);
  return a2;
}
