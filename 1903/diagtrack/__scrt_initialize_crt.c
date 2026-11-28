/*
 * XREFs of __scrt_initialize_crt @ 0x18000BA34
 * Callers:
 *     dllmain_crt_process_attach @ 0x18000BE28 (dllmain_crt_process_attach.c)
 * Callees:
 *     ?IsOneCollector@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEBA_NVUploadEndpointType@23@@Z @ 0x180005EF0 (-IsOneCollector@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEBA_NVUploadEndpointType@23@@.c)
 *     __isa_available_init @ 0x18000C3E4 (__isa_available_init.c)
 */

char __fastcall _scrt_initialize_crt(int a1)
{
  char v1; // al

  v1 = byte_180380891;
  if ( !a1 )
    v1 = 1;
  byte_180380891 = v1;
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
