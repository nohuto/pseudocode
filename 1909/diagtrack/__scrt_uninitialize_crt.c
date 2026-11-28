/*
 * XREFs of __scrt_uninitialize_crt @ 0x18000BE30
 * Callers:
 *     dllmain_crt_process_detach @ 0x18000C148 (dllmain_crt_process_detach.c)
 * Callees:
 *     ?IsOneCollector@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEBA_NVUploadEndpointType@23@@Z @ 0x1800060D0 (-IsOneCollector@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEBA_NVUploadEndpointType@23@@.c)
 */

char __fastcall _scrt_uninitialize_crt(__int64 a1, char a2)
{
  if ( !byte_180385941 || !a2 )
  {
    Microsoft::Diagnostics::AsimovEndpointConfigInProc::IsOneCollector();
    Microsoft::Diagnostics::AsimovEndpointConfigInProc::IsOneCollector();
  }
  return 1;
}
