/*
 * XREFs of ??$make_unique@VBandwidthMonitor@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV45@AEAKV?$vector@_KV?$allocator@_K@std@@@5@AEA_KAEAK$0A@@std@@YA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0AEAK$$QEAV?$vector@_KV?$allocator@_K@std@@@0@AEA_K1@Z @ 0x18006ADBC
 * Callers:
 *     ??$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x180069880 (--$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA-AV.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??0BandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x18007F53C (--0BandwidthMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::BandwidthMonitor,std::wstring_view &,std::wstring_view &,unsigned long &,std::vector<unsigned __int64>,unsigned __int64 &,unsigned long &,0>(
        _QWORD *a1,
        __int128 *a2,
        __int128 *a3,
        _DWORD *a4,
        _QWORD *a5,
        __int64 *a6,
        _DWORD *a7)
{
  __int128 v12; // [rsp+50h] [rbp-48h] BYREF
  __int128 v13; // [rsp+60h] [rbp-38h] BYREF
  _QWORD v14[4]; // [rsp+70h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+A0h] [rbp+8h]

  v15 = (unsigned int)operator new(0x150uLL);
  v14[0] = *a5;
  v14[1] = a5[1];
  v14[2] = a5[2];
  *a5 = 0LL;
  a5[1] = 0LL;
  a5[2] = 0LL;
  v12 = *a3;
  v13 = *a2;
  *a1 = Microsoft::Diagnostics::BandwidthMonitor::BandwidthMonitor(
          v15,
          (unsigned int)&v13,
          (unsigned int)&v12,
          *a4,
          (__int64)v14,
          *a6,
          *a7);
  return a1;
}
