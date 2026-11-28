/*
 * XREFs of __scrt_dllmain_crt_thread_attach @ 0x18000BB2C
 * Callers:
 *     dllmain_crt_dispatch @ 0x18000BFD0 (dllmain_crt_dispatch.c)
 * Callees:
 *     ?IsOneCollector@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEBA_NVUploadEndpointType@23@@Z @ 0x1800060D0 (-IsOneCollector@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEBA_NVUploadEndpointType@23@@.c)
 */

char _scrt_dllmain_crt_thread_attach()
{
  if ( !Microsoft::Diagnostics::AsimovEndpointConfigInProc::IsOneCollector() )
    return 0;
  if ( !Microsoft::Diagnostics::AsimovEndpointConfigInProc::IsOneCollector() )
  {
    Microsoft::Diagnostics::AsimovEndpointConfigInProc::IsOneCollector();
    return 0;
  }
  return 1;
}
