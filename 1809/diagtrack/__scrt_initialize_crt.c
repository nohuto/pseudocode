/*
 * XREFs of __scrt_initialize_crt @ 0x18000BB14
 * Callers:
 *     dllmain_crt_process_attach @ 0x18000BF08 (dllmain_crt_process_attach.c)
 * Callees:
 *     ?IsOneCollector@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEBA_NVUploadEndpointType@23@@Z @ 0x180005FA0 (-IsOneCollector@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEBA_NVUploadEndpointType@23@@.c)
 *     __isa_available_init @ 0x18000C4B4 (__isa_available_init.c)
 */

char __fastcall _scrt_initialize_crt(int a1)
{
  char v1; // al

  v1 = byte_1803444E1;
  if ( !a1 )
    v1 = 1;
  byte_1803444E1 = v1;
  _isa_available_init();
  if ( !Microsoft::Diagnostics::AsimovEndpointConfigInProc::IsOneCollector() )
    return 0;
  if ( !Microsoft::Diagnostics::AsimovEndpointConfigInProc::IsOneCollector() )
  {
    Microsoft::Diagnostics::AsimovEndpointConfigInProc::IsOneCollector();
    return 0;
  }
  return 1;
}
