/*
 * XREFs of __scrt_dllmain_uninitialize_c @ 0x18000B55C
 * Callers:
 *     dllmain_crt_process_detach @ 0x18000BA7C (dllmain_crt_process_detach.c)
 * Callees:
 *     ?AddRef@TraceMergeTextClientHandler@Diagnostics@Microsoft@@UEAAKXZ @ 0x180006410 (-AddRef@TraceMergeTextClientHandler@Diagnostics@Microsoft@@UEAAKXZ.c)
 *     __scrt_is_ucrt_dll_in_use @ 0x18000C08C (__scrt_is_ucrt_dll_in_use.c)
 *     _o__cexit_0 @ 0x18000C1A4 (_o__cexit_0.c)
 */

int _scrt_dllmain_uninitialize_c()
{
  Microsoft::Diagnostics::TraceMergeTextClientHandler *v0; // rcx
  int result; // eax

  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() )
    return execute_onexit_table(&Table);
  result = Microsoft::Diagnostics::TraceMergeTextClientHandler::AddRef(v0);
  if ( !result )
    return o__cexit_0();
  return result;
}
