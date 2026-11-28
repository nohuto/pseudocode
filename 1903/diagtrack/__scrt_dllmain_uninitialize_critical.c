/*
 * XREFs of __scrt_dllmain_uninitialize_critical @ 0x18000BA18
 * Callers:
 *     dllmain_crt_process_detach @ 0x18000BF48 (dllmain_crt_process_detach.c)
 * Callees:
 *     ?IsOneCollector@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEBA_NVUploadEndpointType@23@@Z @ 0x180005EF0 (-IsOneCollector@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEBA_NVUploadEndpointType@23@@.c)
 */

char _scrt_dllmain_uninitialize_critical()
{
  Microsoft::Diagnostics::AsimovEndpointConfigInProc::IsOneCollector();
  return Microsoft::Diagnostics::AsimovEndpointConfigInProc::IsOneCollector();
}
