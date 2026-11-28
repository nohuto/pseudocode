/*
 * XREFs of ??$make_unique@VAsimovUploadQueue@Diagnostics@Microsoft@@V?$unique_ptr@VAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@YA?AV?$unique_ptr@VAsimovUploadQueue@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadQueue@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800850E8
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x18006B0AC (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::make_unique<Microsoft::Diagnostics::AsimovUploadQueue,std::unique_ptr<Microsoft::Diagnostics::AsimovEndpointConfig>,0>(
        __int64 *a1,
        __int64 *a2)
{
  void *v4; // rax
  __int64 v5; // rcx
  __int64 *v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF
  void *v9; // [rsp+58h] [rbp+20h]

  v7 = a1;
  v4 = operator new(0x338uLL);
  v9 = v4;
  v7 = 0LL;
  v5 = *a2;
  *a2 = 0LL;
  v8 = v5;
  *a1 = Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue((__int64)v4, &v8, &v7, 180000LL);
  return a1;
}
