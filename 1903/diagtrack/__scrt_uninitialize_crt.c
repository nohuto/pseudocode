/*
 * XREFs of __scrt_uninitialize_crt @ 0x18000BC30
 * Callers:
 *     dllmain_crt_process_detach @ 0x18000BF48 (dllmain_crt_process_detach.c)
 * Callees:
 *     ?IsOneCollector@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEBA_NVUploadEndpointType@23@@Z @ 0x180005EF0 (-IsOneCollector@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEBA_NVUploadEndpointType@23@@.c)
 */

char __fastcall _scrt_uninitialize_crt(__int64 a1, char a2)
{
  if ( !byte_180380891 || !a2 )
  {
    Microsoft::Diagnostics::AsimovEndpointConfigInProc::IsOneCollector();
    Microsoft::Diagnostics::AsimovEndpointConfigInProc::IsOneCollector();
  }
  return 1;
}
