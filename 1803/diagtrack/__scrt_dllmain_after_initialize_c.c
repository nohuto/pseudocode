/*
 * XREFs of __scrt_dllmain_after_initialize_c @ 0x18000B470
 * Callers:
 *     dllmain_crt_process_attach @ 0x18000B960 (dllmain_crt_process_attach.c)
 * Callees:
 *     ?AddRef@MemoryMappedStream@Diagnostics@Microsoft@@UEAAKXZ @ 0x1800063D0 (-AddRef@MemoryMappedStream@Diagnostics@Microsoft@@UEAAKXZ.c)
 *     __isa_available_init @ 0x18000BED0 (__isa_available_init.c)
 *     __scrt_is_ucrt_dll_in_use @ 0x18000C08C (__scrt_is_ucrt_dll_in_use.c)
 *     _o__configure_narrow_argv_0 @ 0x18000C1AA (_o__configure_narrow_argv_0.c)
 *     _initialize_narrow_environment @ 0x18000C1BC (_initialize_narrow_environment.c)
 */

char _scrt_dllmain_after_initialize_c()
{
  Microsoft::Diagnostics::MemoryMappedStream *v0; // rcx
  _crt_argv_mode v1; // eax

  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() )
  {
    _isa_available_init();
  }
  else
  {
    v1 = (unsigned int)Microsoft::Diagnostics::MemoryMappedStream::AddRef(v0);
    if ( o__configure_narrow_argv_0(v1) )
      return 0;
    initialize_narrow_environment();
  }
  return 1;
}
