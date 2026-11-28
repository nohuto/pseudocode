/*
 * XREFs of __scrt_dllmain_crt_thread_detach @ 0x18000B95C
 * Callers:
 *     dllmain_crt_dispatch @ 0x18000BDD0 (dllmain_crt_dispatch.c)
 * Callees:
 *     ?IsOneCollector@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEBA_NVUploadEndpointType@23@@Z @ 0x180005EF0 (-IsOneCollector@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEBA_NVUploadEndpointType@23@@.c)
 */

char _scrt_dllmain_crt_thread_detach()
{
  Microsoft::Diagnostics::AsimovEndpointConfigInProc::IsOneCollector();
  Microsoft::Diagnostics::AsimovEndpointConfigInProc::IsOneCollector();
  return 1;
}
