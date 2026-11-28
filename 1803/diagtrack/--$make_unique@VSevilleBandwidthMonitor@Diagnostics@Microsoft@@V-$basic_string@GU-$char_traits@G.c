/*
 * XREFs of ??$make_unique@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@AEAKV?$vector@_KV?$allocator@_K@std@@@5@AEA_KAEAK$0A@@std@@YA?AV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0AEAK$$QEAV?$vector@_KV?$allocator@_K@std@@@0@AEA_K1@Z @ 0x180070B90
 * Callers:
 *     ??$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x18007028C (--$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??0SevilleBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x180071244 (--0SevilleBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::SevilleBandwidthMonitor,std::wstring,std::wstring,unsigned long &,std::vector<unsigned __int64>,unsigned __int64 &,unsigned long &,0>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        _QWORD *a5,
        __int64 *a6,
        _DWORD *a7)
{
  _QWORD v12[3]; // [rsp+58h] [rbp-31h] BYREF
  _OWORD v13[2]; // [rsp+70h] [rbp-19h] BYREF
  _OWORD v14[2]; // [rsp+90h] [rbp+7h] BYREF
  unsigned int v15; // [rsp+D8h] [rbp+4Fh]

  v15 = (unsigned int)operator new(0x1A8uLL);
  v12[0] = *a5;
  v12[1] = a5[1];
  v12[2] = a5[2];
  *a5 = 0LL;
  a5[1] = 0LL;
  a5[2] = 0LL;
  v13[0] = *(_OWORD *)a3;
  v13[1] = *(_OWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 7LL;
  *(_WORD *)a3 = 0;
  v14[0] = *(_OWORD *)a2;
  v14[1] = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  *a1 = Microsoft::Diagnostics::SevilleBandwidthMonitor::SevilleBandwidthMonitor(
          v15,
          (unsigned int)v14,
          (unsigned int)v13,
          *a4,
          (__int64)v12,
          *a6,
          *a7);
  return a1;
}
