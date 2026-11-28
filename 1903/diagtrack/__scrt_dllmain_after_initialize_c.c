/*
 * XREFs of __scrt_dllmain_after_initialize_c @ 0x18000B8D4
 * Callers:
 *     dllmain_crt_process_attach @ 0x18000BE28 (dllmain_crt_process_attach.c)
 * Callees:
 *     ?GetType@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEBA?AW4AsimovEndpointConfigType@23@XZ @ 0x1800055C0 (-GetType@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEBA-AW4AsimovEndpointConfigType@23@X.c)
 *     __isa_available_init @ 0x18000C3E4 (__isa_available_init.c)
 *     __scrt_is_ucrt_dll_in_use @ 0x18000C5A4 (__scrt_is_ucrt_dll_in_use.c)
 *     _o__configure_narrow_argv_0 @ 0x18000C75A (_o__configure_narrow_argv_0.c)
 *     _initialize_narrow_environment @ 0x18000C77E (_initialize_narrow_environment.c)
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
