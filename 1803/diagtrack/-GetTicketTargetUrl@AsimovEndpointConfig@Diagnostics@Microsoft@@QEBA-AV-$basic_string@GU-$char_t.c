/*
 * XREFs of ?GetTicketTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VUploadEndpointType@23@@Z @ 0x18005B0C8
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180058F84 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VBandwidthMonitor@Diagnostics@Mic.c)
 *     ?UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18005FB40 (-UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadQueue.c)
 *     ?GetTargetEndpointTicketUrl@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VStorageBufferType@23@@Z @ 0x1801CB878 (-GetTargetEndpointTicketUrl@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$c.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x18002DBB8 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$?9GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG@Z @ 0x180055030 (--$-9GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char__ea_180055030.c)
 *     ??8Diagnostics@Microsoft@@YA_NAEBVUploadEndpointType@01@0@Z @ 0x180059EC8 (--8Diagnostics@Microsoft@@YA_NAEBVUploadEndpointType@01@0@Z.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall Microsoft::Diagnostics::AsimovEndpointConfig::GetTicketTargetUrl(
        __int64 a1,
        char *a2,
        unsigned __int8 a3)
{
  unsigned __int64 *v6; // rdx
  __int64 v7; // r11
  _BYTE v9[32]; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int8 v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = a3;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v9,
    (struct _Mtx_internal_imp_t *)a1);
  if ( !*(_QWORD *)(a1 + 336) )
  {
    v6 = qword_1802D5D10;
LABEL_8:
    std::wstring::wstring((__int64)a2, (__int64)v6);
    goto LABEL_9;
  }
  v10 = 0;
  if ( !Microsoft::Diagnostics::operator==(&v11, &v10)
    || !*(_BYTE *)(a1 + 1008)
    || !std::operator!=<unsigned short>((__int64 *)(a1 + 344), L"Sandbox") )
  {
    v6 = (unsigned __int64 *)(v7 + 8 * (a3 + 8LL * a3 + 4));
    goto LABEL_8;
  }
  std::wstring::wstring(a2, L"https://events.data.microsoft.com");
LABEL_9:
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v9);
  return a2;
}
