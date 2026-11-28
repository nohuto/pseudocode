/*
 * XREFs of __scrt_dllmain_uninitialize_c @ 0x180106560
 * Callers:
 *     dllmain_crt_process_detach @ 0x180105B58 (dllmain_crt_process_detach.c)
 * Callees:
 *     ?DragLeave@CAutoPlayVerb@@UEAAJXZ @ 0x180101920 (-DragLeave@CAutoPlayVerb@@UEAAJXZ.c)
 *     __scrt_is_ucrt_dll_in_use @ 0x180106D7C (__scrt_is_ucrt_dll_in_use.c)
 *     _o__cexit_0 @ 0x180106E8E (_o__cexit_0.c)
 */

int _scrt_dllmain_uninitialize_c()
{
  void *v0; // rcx
  int result; // eax

  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() )
    return execute_onexit_table(&Table);
  result = CAutoPlayVerb::DragLeave(v0);
  if ( !result )
    return o__cexit_0();
  return result;
}
