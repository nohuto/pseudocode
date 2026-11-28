/*
 * XREFs of ??$make_unique@VAsimovUploadQueue@Diagnostics@Microsoft@@V?$unique_ptr@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@U?$default_delete@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@5@H$0A@@std@@YA?AV?$unique_ptr@VAsimovUploadQueue@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadQueue@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@U?$default_delete@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@0@$$QEAH@Z @ 0x18017FD80
 * Callers:
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18018952C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x180174458 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::make_unique<Microsoft::Diagnostics::AsimovUploadQueue,std::unique_ptr<Microsoft::Diagnostics::AsimovEndpointConfigInProc>,std::unique_ptr<Microsoft::Diagnostics::SevilleBandwidthMonitor>,int,0>(
        __int64 *a1,
        __int64 *a2,
        __int64 **a3,
        int *a4)
{
  void *v8; // rax
  __int64 v9; // r9
  __int64 *v10; // r10
  __int64 v11; // rcx
  __int64 v13[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 *v14; // [rsp+40h] [rbp+8h] BYREF

  v14 = a1;
  v8 = operator new(0x328uLL);
  v13[1] = (__int64)v8;
  v9 = *a4;
  v10 = *a3;
  *a3 = 0LL;
  v14 = v10;
  v11 = *a2;
  *a2 = 0LL;
  v13[0] = v11;
  *a1 = Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue(
          (__int64)v8,
          v13,
          (__int64 (__fastcall ****)(_QWORD, __int64))&v14,
          v9);
  return a1;
}
