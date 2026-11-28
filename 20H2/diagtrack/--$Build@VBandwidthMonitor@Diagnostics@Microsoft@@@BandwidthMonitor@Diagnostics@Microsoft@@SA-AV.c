/*
 * XREFs of ??$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x18016A3F8
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x18016ADC0 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 *     ?InitializeBandwidthMonitor@Tenant@Diagnostics@Microsoft@@MEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x18023C9E0 (-InitializeBandwidthMonitor@Tenant@Diagnostics@Microsoft@@MEAAXV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18002808C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800385D4 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1PEAW4byte@gsl@@AEAK@Z @ 0x1800D2EE0 (-GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x1800DD884 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??$make_unique@VBandwidthMonitor@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV45@AEAKV?$vector@_KV?$allocator@_K@std@@@5@AEA_KAEAK$0A@@std@@YA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0AEAK$$QEAV?$vector@_KV?$allocator@_K@std@@@0@AEA_K1@Z @ 0x18016AC08 (--$make_unique@VBandwidthMonitor@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$char_traits.c)
 *     ??0?$vector@_KV?$allocator@_K@std@@@std@@QEAA@_KAEB_KAEBV?$allocator@_K@1@@Z @ 0x18016AD30 (--0-$vector@_KV-$allocator@_K@std@@@std@@QEAA@_KAEB_KAEBV-$allocator@_K@1@@Z.c)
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
  int v10[4]; // [rsp+40h] [rbp-11h] BYREF
  int v11[4]; // [rsp+50h] [rbp-1h] BYREF
  int v12[2]; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v13; // [rsp+68h] [rbp+17h]
  __int64 v14; // [rsp+B0h] [rbp+5Fh] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+B8h] [rbp+67h] BYREF
  _FILETIME v16; // [rsp+C0h] [rbp+6Fh] BYREF
  int v17; // [rsp+C8h] [rbp+77h] BYREF

  v17 = a4;
  v14 = a1;
  SystemTimeAsFileTime = 0LL;
  std::vector<unsigned __int64>::vector<unsigned __int64>(v12, a5, &SystemTimeAsFileTime);
  LODWORD(v14) = (v13 - v12[0]) & 0xFFFFFFF8;
  *(_OWORD *)v10 = *(_OWORD *)&off_1802DAC78;
  *(_OWORD *)v11 = *a2;
  Microsoft::Diagnostics::Utils::Registry::GetBinary(v8, (__m128i *)v11, (__m128i *)v10, *(void **)v12, (LPDWORD)&v14);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v16 = SystemTimeAsFileTime;
  *(_OWORD *)v11 = *(_OWORD *)&off_1802DAC68;
  *(_OWORD *)v10 = *a2;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, (__m128i *)v10, (__m128i *)v11, &v16);
  a5 = 0;
  *(_OWORD *)v11 = *(_OWORD *)&off_1802DAC58;
  *(_OWORD *)v10 = *a2;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v10, v11, &a5);
  std::make_unique<Microsoft::Diagnostics::BandwidthMonitor,std::wstring_view &,std::wstring_view &,unsigned long &,std::vector<unsigned __int64>,unsigned __int64 &,unsigned long &,0>(
    a1,
    (_DWORD)a2,
    a3,
    (unsigned int)&v17,
    (__int64)v12,
    (__int64)&v16,
    (__int64)&a5);
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64 *)v12);
  return a1;
}
