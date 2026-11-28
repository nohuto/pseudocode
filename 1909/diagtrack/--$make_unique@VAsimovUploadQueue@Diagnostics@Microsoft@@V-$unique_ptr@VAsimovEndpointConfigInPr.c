/*
 * XREFs of ??$make_unique@VAsimovUploadQueue@Diagnostics@Microsoft@@V?$unique_ptr@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@U?$default_delete@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@5@H$0A@@std@@YA?AV?$unique_ptr@VAsimovUploadQueue@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadQueue@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@U?$default_delete@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@0@$$QEAH@Z @ 0x18007A2AC
 * Callers:
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x180086708 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x180052A18 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::make_unique<Microsoft::Diagnostics::AsimovUploadQueue,std::unique_ptr<Microsoft::Diagnostics::AsimovEndpointConfigInProc>,std::unique_ptr<Microsoft::Diagnostics::SevilleBandwidthMonitor>,int,0>(
        __int64 *a1,
        __int64 *a2,
        __int64 **a3,
        int *a4)
{
  void *v8; // rax
  __int64 *v9; // r8
  __int64 v10; // rcx
  _QWORD v12[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v13; // [rsp+50h] [rbp+8h] BYREF

  v13 = a1;
  v12[1] = -2LL;
  v8 = operator new(0x330uLL);
  v12[2] = v8;
  v9 = *a3;
  *a3 = 0LL;
  v13 = v9;
  v10 = *a2;
  *a2 = 0LL;
  v12[0] = v10;
  *a1 = Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue((__int64)v8, v12, &v13, *a4);
  return a1;
}
