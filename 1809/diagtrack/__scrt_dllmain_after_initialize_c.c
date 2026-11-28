/*
 * XREFs of __scrt_dllmain_after_initialize_c @ 0x18000B9B4
 * Callers:
 *     dllmain_crt_process_attach @ 0x18000BF08 (dllmain_crt_process_attach.c)
 * Callees:
 *     ?GetType@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEBA?AW4AsimovEndpointConfigType@23@XZ @ 0x180005830 (-GetType@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEBA-AW4AsimovEndpointConfigType@23@X.c)
 *     __isa_available_init @ 0x18000C4B4 (__isa_available_init.c)
 *     __scrt_is_ucrt_dll_in_use @ 0x18000C674 (__scrt_is_ucrt_dll_in_use.c)
 *     _o__configure_narrow_argv_0 @ 0x18000C836 (_o__configure_narrow_argv_0.c)
 *     _initialize_narrow_environment @ 0x18000C85A (_initialize_narrow_environment.c)
 */

char _scrt_dllmain_after_initialize_c()
{
  _crt_argv_mode Type; // eax

  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() )
  {
    _isa_available_init();
  }
  else
  {
    Type = (unsigned int)Microsoft::Diagnostics::AsimovEndpointConfigInProc::GetType();
    if ( o__configure_narrow_argv_0(Type) )
      return 0;
    initialize_narrow_environment();
  }
  return 1;
}
