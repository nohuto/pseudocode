/*
 * XREFs of __scrt_dllmain_after_initialize_c @ 0x180106454
 * Callers:
 *     dllmain_crt_process_attach @ 0x180105A38 (dllmain_crt_process_attach.c)
 * Callees:
 *     ?AppliesTo@CQueueItem@@UEAAJPEAUIUnknown@@@Z @ 0x180053440 (-AppliesTo@CQueueItem@@UEAAJPEAUIUnknown@@@Z.c)
 *     __isa_available_init @ 0x180106BBC (__isa_available_init.c)
 *     __scrt_is_ucrt_dll_in_use @ 0x180106D7C (__scrt_is_ucrt_dll_in_use.c)
 *     _o__configure_narrow_argv_0 @ 0x180106E9A (_o__configure_narrow_argv_0.c)
 *     _initialize_narrow_environment @ 0x180106EBE (_initialize_narrow_environment.c)
 */

char _scrt_dllmain_after_initialize_c()
{
  void *v0; // rdx
  void *v1; // rcx
  _crt_argv_mode v2; // eax

  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() )
  {
    _isa_available_init();
  }
  else
  {
    v2 = (unsigned int)CQueueItem::AppliesTo(v1, v0);
    if ( o__configure_narrow_argv_0(v2) )
      return 0;
    initialize_narrow_environment();
  }
  return 1;
}
