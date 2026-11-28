/*
 * XREFs of __scrt_uninitialize_thread_safe_statics @ 0x180105DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&stru_18067C478);
  if ( hHandle )
    CloseHandle(hHandle);
}
