/*
 * XREFs of ??$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x180050CE8
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x180052A18 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 *     ?InitializeBandwidthMonitor@Tenant@Diagnostics@Microsoft@@MEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x1801DE9E0 (-InitializeBandwidthMonitor@Tenant@Diagnostics@Microsoft@@MEAAXV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x18001C314 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042F58 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1PEAW4byte@gsl@@AEAK@Z @ 0x180047C2C (-GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$make_unique@VBandwidthMonitor@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV45@AEAKV?$vector@_KV?$allocator@_K@std@@@5@AEA_KAEAK$0A@@std@@YA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0AEAK$$QEAV?$vector@_KV?$allocator@_K@std@@@0@AEA_K1@Z @ 0x180052508 (--$make_unique@VBandwidthMonitor@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$char_traits.c)
 *     ??0?$vector@_KV?$allocator@_K@std@@@std@@QEAA@_KAEB_KAEBV?$allocator@_K@1@@Z @ 0x180052984 (--0-$vector@_KV-$allocator@_K@std@@@std@@QEAA@_KAEB_KAEBV-$allocator@_K@1@@Z.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x1800550D4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::BandwidthMonitor::Build<Microsoft::Diagnostics::BandwidthMonitor>(
        __int64 a1,
        _OWORD *a2,
        int a3,
        int a4,
        unsigned int a5)
{
  __int64 v8; // rcx
  _QWORD v10[2]; // [rsp+48h] [rbp-11h] BYREF
  int v11[4]; // [rsp+58h] [rbp-1h] BYREF
  int v12[4]; // [rsp+68h] [rbp+Fh] BYREF
  int v13[2]; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v14; // [rsp+80h] [rbp+27h]
  __int64 v15; // [rsp+B8h] [rbp+5Fh] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+C0h] [rbp+67h] BYREF
  int v17; // [rsp+D0h] [rbp+77h] BYREF

  v17 = a4;
  v15 = a1;
  v10[1] = -2LL;
  SystemTimeAsFileTime = 0LL;
  std::vector<unsigned __int64>::vector<unsigned __int64>(v13, a5, &SystemTimeAsFileTime);
  LODWORD(v15) = (v14 - v13[0]) & 0xFFFFFFF8;
  *(_OWORD *)v11 = *(_OWORD *)&off_18029EB50;
  *(_OWORD *)v12 = *a2;
  Microsoft::Diagnostics::Utils::Registry::GetBinary(v8, v12, (const void **)v11, *(void **)v13, (LPDWORD)&v15);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v10[0] = SystemTimeAsFileTime;
  *(_OWORD *)v12 = *(_OWORD *)&off_18029EB40;
  *(_OWORD *)v11 = *a2;
  Microsoft::Diagnostics::Utils::Registry::GetQword(-2147483646LL, v11, v12, v10);
  a5 = 0;
  *(_OWORD *)v12 = *(_OWORD *)&off_18029EB30;
  *(_OWORD *)v11 = *a2;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v11, (const void **)v12, &a5);
  std::make_unique<Microsoft::Diagnostics::BandwidthMonitor,std::wstring_view &,std::wstring_view &,unsigned long &,std::vector<unsigned __int64>,unsigned __int64 &,unsigned long &,0>(
    a1,
    (_DWORD)a2,
    a3,
    (unsigned int)&v17,
    (__int64)v13,
    (__int64)v10,
    (__int64)&a5);
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)v13);
  return a1;
}
