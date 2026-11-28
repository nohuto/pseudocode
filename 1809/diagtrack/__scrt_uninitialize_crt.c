/*
 * XREFs of __scrt_uninitialize_crt @ 0x18000BD10
 * Callers:
 *     dllmain_crt_process_detach @ 0x18000C024 (dllmain_crt_process_detach.c)
 * Callees:
 *     ?IsOneCollector@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEBA_NVUploadEndpointType@23@@Z @ 0x180005FA0 (-IsOneCollector@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEBA_NVUploadEndpointType@23@@.c)
 */

char __fastcall _scrt_uninitialize_crt(__int64 a1, char a2)
{
  if ( !byte_1803444E1 || !a2 )
  {
    Microsoft::Diagnostics::AsimovEndpointConfigInProc::IsOneCollector();
    Microsoft::Diagnostics::AsimovEndpointConfigInProc::IsOneCollector();
  }
  return 1;
}
